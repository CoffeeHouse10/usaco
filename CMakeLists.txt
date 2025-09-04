cmake_minimum_required(VERSION 4.0)
project(Usaco)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
add_compile_options(-O2 -Wall)

add_executable(College college.cpp)
add_executable(Lonely lonely.cpp)
add_executable(Candy candy.cpp)


