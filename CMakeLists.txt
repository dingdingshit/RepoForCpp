cmake_minimum_required(VERSION 3.14)
project(DesignPatterns)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)

add_subdirectory(third_party/googletest)
add_subdirectory(design_pattern)
add_subdirectory(stl_practice)

enable_testing()
add_subdirectory(test)
