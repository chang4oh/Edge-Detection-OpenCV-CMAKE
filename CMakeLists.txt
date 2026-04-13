cmake_minimum_required(VERSION 3.10)

# Project name
project("Edge Detector")

# Find OpenCV
find_package(OpenCV REQUIRED)

# Create executable
# Equivalent to g++ main.cpp -o output
# add_executable(output main.cpp)
add_executable(output canny.cpp)

# Link OpenCV libraries
target_link_libraries(output ${OpenCV_LIBS})