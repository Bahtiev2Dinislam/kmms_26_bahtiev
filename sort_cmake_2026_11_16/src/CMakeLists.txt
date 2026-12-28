cmake_minimum_required(VERSION 3.16)
project(sort_cmake LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(SORT_LIB sort)

add_subdirectory(sort)

set(BUILD_GMOCK OFF)
add_subdirectory(../lib/googletest googletest)

enable_testing()
add_subdirectory(test)

add_executable(benchmark benchmark.cpp)

target_link_libraries(benchmark ${SORT_LIB})
