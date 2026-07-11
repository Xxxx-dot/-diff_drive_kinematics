cmake_minimum_required(VERSION 3.16)

project(diff_drive_kinematics LANGUAGES CXX)

set(CMAKE_CXX_EXTENSIONS OFF)

add_library(diff_drive
    src/differential_drive.cpp
)

target_include_directories(diff_drive
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_features(diff_drive PUBLIC cxx_std_17)

target_compile_options(diff_drive
    PRIVATE
        -Wall
        -Wextra
        -Wpedantic
)

add_executable(kinematics_demo
    apps/kinematics_demo.cpp
)

target_link_libraries(kinematics_demo
    PRIVATE
        diff_drive
)
