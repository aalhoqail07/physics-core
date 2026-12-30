cmake_minimum_required(VERSION 3.16)
project(physics_core LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_library(physics_core INTERFACE)
target_include_directories(physics_core INTERFACE include)
if(MSVC)
  target_compile_options(physics_core INTERFACE /W4)
else()
  target_compile_options(physics_core INTERFACE -Wall -Wextra -Wpedantic)
endif()

enable_testing()

add_executable(test_free_fall tests/test_free_fall.cpp)
target_link_libraries(test_free_fall PRIVATE physics_core)
add_test(NAME free_fall COMMAND test_free_fall)
