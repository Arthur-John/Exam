#include "rclcpp/rclcpp.hpp"
#include "geometry_msgs/msg/twist.hpp"

class SquareTurtleNode : public rclcpp::Node {
public:
    SquareTurtleNode() : Node("square_turtle_node"), count_(0) {
        publisher_ = this->create_publisher<geometry_msgs::msg::Twist>("/turtle1/cmd_vel", 10);
        timer_ = this->create_wall_timer(
            std::chrono::seconds(1),
            std::bind(&SquareTurtleNode::move, this)
        );
    }

private:
    void move() {
        auto msg = geometry_msgs::msg::Twist();
        if (count_ % 2 == 0) {
            msg.linear.x = 2.3;
            msg.angular.z = 0.0;
        } else {
            msg.linear.x = 0.0;
            msg.angular.z = 1.707; // 90 degrees turn (approx)
        }
        publisher_->publish(msg);
        count_++;
    }

    rclcpp::Publisher<geometry_msgs::msg::Twist>::SharedPtr publisher_;
    rclcpp::TimerBase::SharedPtr timer_;
    int count_;
};

int main(int argc, char **argv) {
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<SquareTurtleNode>());
    rclcpp::shutdown();
    return 0;
}
