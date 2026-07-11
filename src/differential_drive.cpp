#include "robot_core/differential_drive.hpp"

#include <cmath>
#include <stdexcept>

namespace robot_core {

DifferentialDriveKinematics::DifferentialDriveKinematics(
    double wheel_radius_m,
    double wheel_separation_m)
    : wheel_radius_m_(wheel_radius_m),
      wheel_separation_m_(wheel_separation_m)
{
    if (!std::isfinite(wheel_radius_m_) ||
        wheel_radius_m_ <= 0.0) {
        throw std::invalid_argument(
            "wheel radius must be positive and finite");
    }

    if (!std::isfinite(wheel_separation_m_) ||
        wheel_separation_m_ <= 0.0) {
        throw std::invalid_argument(
            "wheel separation must be positive and finite");
    }
}

double DifferentialDriveKinematics::wheel_radius_m() const noexcept
{
    return wheel_radius_m_;
}

double DifferentialDriveKinematics::wheel_separation_m() const noexcept
{
    return wheel_separation_m_;
}

}  // namespace robot_core