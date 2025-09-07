cmake_minimum_required(VERSION 4.0)
project(Usaco)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
add_compile_options(-O2 -Wall)

add_executable(College cow-college.cpp)
add_executable(Lonely lonely-photo.cpp)
add_executable(Candy candy-cane-feast.cpp)
add_executable(Routing cow-routing.cpp)
add_executable(Leaders leaders.cpp)

