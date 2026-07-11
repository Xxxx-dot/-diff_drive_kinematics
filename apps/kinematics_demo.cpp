#include "robot_core/differential_drive.hpp"

#include  <iostream>
#include <vector>

namespace {
void print_wheels(
	const char* label,
	const robot_core ::WheelSpeeds& wheels)
{
	std::cout << label
		  << ":left=" << wheels.left_radps
		  << ",right=" << wheels.right_radps
		  << '\n';
}
}

int main()
{
	robot_core::WheelSpeeds original{2.0,-4.0};

	print_wheels("original",original);

	const auto doubled = 
		robot_core::scaled_copy(original,2.0);

	print_wheels("scaled copy",doubled);
	print_wheels("original unchanged",original);

	robot_core::scale_in_place(original,0.5);
	print_wheels("original after in-place",original);

	const std::vector<robot_core::WheelSpeeds> samples{
		{0.0,0.0},
		{2.0,-4.0},
		{5.0,3.0},
	};

	for(const auto& samples : samples){
		std::cout << "maximum absolute speed:"
				  << robot_core::max_abs_speed(samples)
				  << '\n';
	}

	return 0;
}
