#include <rclcpp/rclcpp.hpp>
#include <sensor_msgs/msg/point_cloud2.hpp>
#include <message_filters/subscriber.h>
#include <message_filters/sync_policies/approximate_time.h>
#include <message_filters/synchronizer.h>
#include <tf2_ros/transform_listener.h>
#include <tf2_ros/buffer.h>
#include <tf2_sensor_msgs/tf2_sensor_msgs.hpp>

#include <pcl_conversions/pcl_conversions.h>
#include <pcl/point_cloud.h>
#include <pcl/point_types.h>
#include <pcl/filters/voxel_grid.h>

using namespace std::chrono_literals;

class PointCloudFusionNode : public rclcpp::Node {
public:
    PointCloudFusionNode() : Node("pointcloud_fusion_node") {
        // Parameters
        this->declare_parameter<std::string>("target_frame", "chassis");
        this->declare_parameter<double>("voxel_leaf_size", 0.05);
        
        target_frame_ = this->get_parameter("target_frame").as_string();
        voxel_leaf_size_ = this->get_parameter("voxel_leaf_size").as_double();

        // TF2 Initialization
        tf_buffer_ = std::make_unique<tf2_ros::Buffer>(this->get_clock());
        tf_listener_ = std::make_shared<tf2_ros::TransformListener>(*tf_buffer_);

        // Publisher
        merged_pub_ = this->create_publisher<sensor_msgs::msg::PointCloud2>("siar/merged_points", 10);

        // Subscribers for the 3 front cameras
        auto qos = rclcpp::QoS(rclcpp::SensorDataQoS());
        sub_front_.subscribe(this, "camera_front/depth/color/points", qos.get_rmw_qos_profile());
        sub_left_.subscribe(this, "camera_front_left/depth/color/points", qos.get_rmw_qos_profile());
        sub_right_.subscribe(this, "camera_front_right/depth/color/points", qos.get_rmw_qos_profile());

        // Approximate Time Synchronizer
        sync_ = std::make_shared<Sync>(SyncPolicy(10), sub_front_, sub_left_, sub_right_);
        sync_->registerCallback(std::bind(&PointCloudFusionNode::cloudCallback, this, 
            std::placeholders::_1, std::placeholders::_2, std::placeholders::_3));

        RCLCPP_INFO(this->get_logger(), "PointCloud Fusion Node started. Target frame: %s", target_frame_.c_str());
    }

private:
    using PointCloud2 = sensor_msgs::msg::PointCloud2;
    using SyncPolicy = message_filters::sync_policies::ApproximateTime<PointCloud2, PointCloud2, PointCloud2>;
    using Sync = message_filters::Synchronizer<SyncPolicy>;

    void cloudCallback(const PointCloud2::ConstSharedPtr& msg_front,
                       const PointCloud2::ConstSharedPtr& msg_left,
                       const PointCloud2::ConstSharedPtr& msg_right) {
        
        PointCloud2 tf_front, tf_left, tf_right;

        // Transform all clouds to the target frame
        if (!transformCloud(msg_front, tf_front) ||
            !transformCloud(msg_left, tf_left) ||
            !transformCloud(msg_right, tf_right)) {
            return; 
        }

        // Convert to PCL
        pcl::PCLPointCloud2 pcl_front, pcl_left, pcl_right, pcl_merged;
        pcl_conversions::toPCL(tf_front, pcl_front);
        pcl_conversions::toPCL(tf_left, pcl_left);
        pcl_conversions::toPCL(tf_right, pcl_right);

        // Concatenate clouds
        pcl_merged = pcl_front;
        pcl_merged += pcl_left;
        pcl_merged += pcl_right;
        // Apply VoxelGrid Filter to downsample the merged cloud
        pcl::PCLPointCloud2 pcl_filtered;
        pcl::VoxelGrid<pcl::PCLPointCloud2> voxel_filter;
        voxel_filter.setInputCloud(std::make_shared<pcl::PCLPointCloud2>(pcl_merged));
        voxel_filter.setLeafSize(voxel_leaf_size_, voxel_leaf_size_, voxel_leaf_size_);
        voxel_filter.filter(pcl_filtered);

        // Convert back to ROS message and publish
        PointCloud2 output_msg;
        pcl_conversions::fromPCL(pcl_filtered, output_msg);
        
        output_msg.header.stamp = msg_front->header.stamp;
        output_msg.header.frame_id = target_frame_;
        
        merged_pub_->publish(output_msg);
    }

    bool transformCloud(const PointCloud2::ConstSharedPtr& in_cloud, PointCloud2& out_cloud) {
        try {
            auto transform = tf_buffer_->lookupTransform(
                target_frame_, in_cloud->header.frame_id, 
                tf2_ros::fromMsg(in_cloud->header.stamp), 50ms);
                
            tf2::doTransform(*in_cloud, out_cloud, transform);
            return true;
        } catch (const tf2::TransformException &ex) {
            RCLCPP_WARN_THROTTLE(this->get_logger(), *this->get_clock(), 2000, 
                "Could not transform %s to %s: %s", 
                in_cloud->header.frame_id.c_str(), target_frame_.c_str(), ex.what());
            return false;
        }
    }

    std::string target_frame_;
    double voxel_leaf_size_;

    std::unique_ptr<tf2_ros::Buffer> tf_buffer_;
    std::shared_ptr<tf2_ros::TransformListener> tf_listener_;

    message_filters::Subscriber<sensor_msgs::msg::PointCloud2> sub_front_;
    message_filters::Subscriber<sensor_msgs::msg::PointCloud2> sub_left_;
    message_filters::Subscriber<sensor_msgs::msg::PointCloud2> sub_right_;
    std::shared_ptr<Sync> sync_;

    rclcpp::Publisher<sensor_msgs::msg::PointCloud2>::SharedPtr merged_pub_;
};

int main(int argc, char** argv) {
    rclcpp::init(argc, argv);
    auto node = std::make_shared<PointCloudFusionNode>();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}