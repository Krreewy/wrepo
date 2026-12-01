cmake_minimum_required(VERSION 3.20)

project(SortingLibrary LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

enable_testing()

add_subdirectory(sort)

set(SORT_LIB sort)

add_subdirectory(../lib/googletest googletest_build)

add_subdirectory(test)

add_subdirectory(benchmark)