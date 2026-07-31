#include <rclcpp/rclcpp.hpp>
#include <sensor_msgs/msg/image.hpp>
#include <message_filters/subscriber.h>
#include <message_filters/sync_policies/approximate_time.h>
#include <message_filters/synchronizer.h>
#include <cv_bridge/cv_bridge.h>
#include <opencv2/opencv.hpp>

class PanoramaNode : public rclcpp::Node {
public:
    PanoramaNode() : Node("panorama_node") {
        //! Publisher for the merged panorama
        panorama_pub_ = this->create_publisher<sensor_msgs::msg::Image>("siar/panorama_image", 10);

        //! Subscribers for the 3 front cameras
        auto qos = rclcpp::QoS(rclcpp::SensorDataQoS());
        sub_left_.subscribe(this, "camera_front_left/color/image_raw", qos.get_rmw_qos_profile());
        sub_front_.subscribe(this, "camera_front/color/image_raw", qos.get_rmw_qos_profile());
        sub_right_.subscribe(this, "camera_front_right/color/image_raw", qos.get_rmw_qos_profile());

        //! Approximate Time Synchronizer
        sync_ = std::make_shared<Sync>(SyncPolicy(10), sub_left_, sub_front_, sub_right_);
        sync_->registerCallback(std::bind(&PanoramaNode::imageCallback, this, 
            std::placeholders::_1, std::placeholders::_2, std::placeholders::_3));
            
        RCLCPP_INFO(this->get_logger(), "Panorama node started.");
    }

private:
    using ImageMsg = sensor_msgs::msg::Image;
    using SyncPolicy = message_filters::sync_policies::ApproximateTime<ImageMsg, ImageMsg, ImageMsg>;
    using Sync = message_filters::Synchronizer<SyncPolicy>;

    //! Callback triggered when 3 synchronized images are received
    void imageCallback(const ImageMsg::ConstSharedPtr& msg_left,
                       const ImageMsg::ConstSharedPtr& msg_front,
                       const ImageMsg::ConstSharedPtr& msg_right) {
        try {
            //! Convert ROS images to OpenCV matrices without copying data (toCvShare)
            cv::Mat cv_left = cv_bridge::toCvShare(msg_left, "bgr8")->image;
            cv::Mat cv_front = cv_bridge::toCvShare(msg_front, "bgr8")->image;
            cv::Mat cv_right = cv_bridge::toCvShare(msg_right, "bgr8")->image;

            //! Ensure heights match before concatenation to avoid OpenCV crash
            if (cv_left.rows != cv_front.rows || cv_left.rows != cv_right.rows) {
                RCLCPP_WARN_THROTTLE(this->get_logger(), *this->get_clock(), 2000, 
                    "Image heights mismatch. Cannot concatenate.");
                return;
            }

            //! Concatenate horizontally: Left -> Center -> Right
            cv::Mat cv_panorama;
            std::vector<cv::Mat> images = {cv_left, cv_front, cv_right};
            cv::hconcat(images, cv_panorama);

            //! Convert back to ROS message and publish
            std_msgs::msg::Header header = msg_front->header;
            sensor_msgs::msg::Image::SharedPtr panorama_msg = 
                cv_bridge::CvImage(header, "bgr8", cv_panorama).toImageMsg();

            panorama_pub_->publish(*panorama_msg);

        } catch (cv_bridge::Exception& e) {
            RCLCPP_ERROR(this->get_logger(), "cv_bridge exception: %s", e.what());
        }
    }

    message_filters::Subscriber<ImageMsg> sub_left_;
    message_filters::Subscriber<ImageMsg> sub_front_;
    message_filters::Subscriber<ImageMsg> sub_right_;
    std::shared_ptr<Sync> sync_;

    rclcpp::Publisher<ImageMsg>::SharedPtr panorama_pub_;
};

int main(int argc, char** argv) {
    rclcpp::init(argc, argv);
    auto node = std::make_shared<PanoramaNode>();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}