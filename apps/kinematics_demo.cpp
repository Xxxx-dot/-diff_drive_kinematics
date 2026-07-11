#include "robot_core/differential_drive.hpp"

#include <iostream>

int main()
{
    std::cout << "diff_drive API version: "
              << robot_core::api_version()
              << '\n';

    return 0;
}
