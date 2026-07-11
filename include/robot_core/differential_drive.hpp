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

[[nodiscard]] WheelSpeeds scaled_copy(
    WheelSpeeds wheels,
    double factor);

void scale_in_place(
    WheelSpeeds& wheels,
    double factor);

[[nodiscard]] double max_abs_speed(
    const WheelSpeeds& wheels);

}
