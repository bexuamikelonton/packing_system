cmake_minimum_required(VERSION 3.16)
project(parking_system LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_subdirectory(common)
add_subdirectory(plate_recognition)
add_subdirectory(parking_manager)
add_subdirectory(app_comm)
# add_subdirectory(gui)   # bật khi làm app Qt
add_subdirectory(src)
