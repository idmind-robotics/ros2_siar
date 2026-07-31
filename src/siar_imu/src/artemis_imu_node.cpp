#include <rclcpp/rclcpp.hpp>
#include <sensor_msgs/msg/imu.hpp>
#include <string>
#include <vector>
#include <sstream>
#include <fcntl.h>
#include <termios.h>
#include <unistd.h>
#include <cmath>
#include <thread>

class ArtemisImuNode : public rclcpp::Node {
public:
    ArtemisImuNode() : Node("artemis_imu_node") {
        this->declare_parameter<std::string>("port", "/dev/artemis_imu");
        this->declare_parameter<int>("baudrate", 115200);

        std::string port = this->get_parameter("port").as_string();
        
        imu_pub_ = this->create_publisher<sensor_msgs::msg::Imu>("imu/data", 10);
        
        if (!setupSerialPort(port)) {
            RCLCPP_ERROR(this->get_logger(), "Failed to open serial port %s", port.c_str());
            rclcpp::shutdown();
            return;
        }

        RCLCPP_INFO(this->get_logger(), "Artemis IMU started on %s. Waiting for data...", port.c_str());

        // Create a separate thread to read the serial port continuously without blocking ROS
        serial_thread_ = std::thread(&ArtemisImuNode::readSerialLoop, this);
    }

    ~ArtemisImuNode() {
        if (serial_fd_ >= 0) {
            close(serial_fd_);
        }
        if (serial_thread_.joinable()) {
            serial_thread_.join();
        }
    }

private:
    int serial_fd_ = -1;
    std::thread serial_thread_;
    rclcpp::Publisher<sensor_msgs::msg::Imu>::SharedPtr imu_pub_;

    bool setupSerialPort(const std::string& port) {
        serial_fd_ = open(port.c_str(), O_RDWR | O_NOCTTY | O_SYNC);
        if (serial_fd_ < 0) return false;

        struct termios tty;
        if (tcgetattr(serial_fd_, &tty) != 0) return false;

        cfsetospeed(&tty, B115200);
        cfsetispeed(&tty, B115200);

        tty.c_cflag = (tty.c_cflag & ~CSIZE) | CS8; // 8-bit chars
        tty.c_iflag &= ~IGNBRK; // disable break processing
        tty.c_lflag = 0; // no signaling chars, no echo, no canonical processing
        tty.c_oflag = 0; // no remapping, no delays
        tty.c_cc[VMIN]  = 1; // read doesn't block
        tty.c_cc[VTIME] = 1; // 0.1 seconds read timeout

        tty.c_iflag &= ~(IXON | IXOFF | IXANY); // shut off xon/xoff ctrl
        tty.c_cflag |= (CLOCAL | CREAD); // ignore modem controls, enable reading
        tty.c_cflag &= ~(PARENB | PARODD); // shut off parity
        tty.c_cflag &= ~CSTOPB;
        tty.c_cflag &= ~CRTSCTS;

        if (tcsetattr(serial_fd_, TCSANOW, &tty) != 0) return false;
        return true;
    }

    void readSerialLoop() {
        std::string buffer = "";
        char read_buf[256];

        while (rclcpp::ok()) {
            int n = read(serial_fd_, &read_buf, sizeof(read_buf));
            if (n > 0) {
                buffer.append(read_buf, n);
                size_t pos;
                // Extract line by line (until newline character \n is found)
                while ((pos = buffer.find('\n')) != std::string::npos) {
                    std::string line = buffer.substr(0, pos);
                    buffer.erase(0, pos + 1);
                    processLine(line);
                }
            }
        }
    }

    void processLine(const std::string& line) {
        std::vector<std::string> tokens;
        std::stringstream ss(line);
        std::string token;

        while (std::getline(ss, token, ',')) {
            tokens.push_back(token);
        }

        // Check if we have at least the first 8 columns (Date, Time, AccX, AccY, AccZ, GyrX, GyrY, GyrZ)
        if (tokens.size() >= 8) {
            try {
                auto imu_msg = sensor_msgs::msg::Imu();
                imu_msg.header.stamp = this->get_clock()->now();
                imu_msg.header.frame_id = "imu_link";

                // Acceleration is output in mg (milli-g). 
                // ROS 2 Conversion (REP 103): meters per second squared (m/s^2)
                // 1 g = 9.80665 m/s^2. Therefore 1 mg = 0.00980665 m/s^2
                const double mg_to_ms2 = 0.00980665;
                imu_msg.linear_acceleration.x = std::stod(tokens[2]) * mg_to_ms2;
                imu_msg.linear_acceleration.y = std::stod(tokens[3]) * mg_to_ms2;
                imu_msg.linear_acceleration.z = std::stod(tokens[4]) * mg_to_ms2;

                // Gyroscope is output in dps (degrees per second).
                // ROS 2 Conversion (REP 103): radians per second (rad/s)
                // 1 dps = pi / 180 rad/s
                const double deg_to_rad = M_PI / 180.0;
                imu_msg.angular_velocity.x = std::stod(tokens[5]) * deg_to_rad;
                imu_msg.angular_velocity.y = std::stod(tokens[6]) * deg_to_rad;
                imu_msg.angular_velocity.z = std::stod(tokens[7]) * deg_to_rad;

                
                imu_msg.orientation_covariance[0] = -1.0; 
                imu_msg.linear_acceleration_covariance[0] = 0.01;
                imu_msg.linear_acceleration_covariance[4] = 0.01;
                imu_msg.linear_acceleration_covariance[8] = 0.01;
                imu_msg.angular_velocity_covariance[0] = 0.01;
                imu_msg.angular_velocity_covariance[4] = 0.01;
                imu_msg.angular_velocity_covariance[8] = 0.5;

                imu_pub_->publish(imu_msg);

            } catch (const std::exception& e) {
            }
        }
    }
};

int main(int argc, char **argv) {
    rclcpp::init(argc, argv);
    auto node = std::make_shared<ArtemisImuNode>();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}