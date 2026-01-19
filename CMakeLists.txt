cmake_minimum_required(VERSION 3.16)
project(embedded_device_manager)

set(CMAKE_CXX_STANDARD 17)

add_executable(device_manager
    src/main.cpp
    src/DeviceManager.cpp
    src/Sensor.cpp
    src/Logger.cpp
)

target_include_directories(device_manager PRIVATE include)
