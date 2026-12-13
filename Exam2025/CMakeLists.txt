cmake_minimum_required(VERSION 3.16)

project(SmartCity)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(SmartCity
    sources/main.cpp
    sources/RawBuffer.cpp
    sources/SensorManager.cpp
    sources/LidarSensor.cpp
    sources/ThermalSensor.cpp
)

target_include_directories(SmartCity PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/headers
)