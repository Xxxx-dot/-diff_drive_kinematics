#include "robot_core/differential_drive.hpp"

#include <algorithm>
#include <cmath>

namespace robot_core {
WheelSpeeds scaled_copy(WheelSpeeds wheels, double factor)
{
    wheels.left_radps *= factor;
    wheels.right_radps *= factor;
    return wheels;
}

void scale_in_place(WheelSpeeds& wheels, double factor)
{
    wheels.left_radps *=factor;
    wheels.right_radps *=factor;
}

double max_abs_speed(const WheelSpeeds& wheels)
{
    return std::max(std::abs(wheels.left_radps), std::abs(wheels.right_radps));
}
}
