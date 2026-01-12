cmake_minimum_required(VERSION 3.10)
project(graph)

set(CMAKE_CXX_STANDARD 17)

find_package(SFML 2.5 COMPONENTS graphics window system REQUIRED)

add_executable(graph main.cpp grid.cpp function_proccesor.cpp)
target_link_libraries(graph sfml-graphics sfml-window sfml-system)
