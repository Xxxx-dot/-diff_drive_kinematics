#include "robot_core/differential_drive.hpp"

#include <exception>
#include <iostream>

int main()
{
	try{
		const robot_core::DifferentialDriveKinematics kinematics(0.1, 0.5);
		std::cout << "Wheel radius: " << kinematics.wheel_radius_m() <<"m\n";
		std::cout << "Wheel separation: " << kinematics.wheel_separation_m() <<"m\n";

	}
	catch (const std::exception& error)
	{
		std::cerr<<"error:"<<error.what()<<"\n";
		return 1;
	}
	return 0;
}