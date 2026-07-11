#pragma once

namespace robot_core {

struct Twist2D {
    double linear_x_mps{};
    double angular_z_radps{};
};

struct WheelSpeeds {
    double left_radps{};
    double right_radps{};
};

class DifferentialDriveKinematics {
public:
    DifferentialDriveKinematics(
        double wheel_radius_m,
        double wheel_separation_m);

    [[nodiscard]] double wheel_radius_m() const noexcept;
    [[nodiscard]] double wheel_separation_m() const noexcept;

private:
    double wheel_radius_m_;
    double wheel_separation_m_;
};

}  // namespace robot_core