cmake_minimum_required(VERSION 3.20)

project(SortLibrary LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_SUPPRESS_REGENERATION true)

enable_testing()

set(BUILD_GMOCK OFF CACHE BOOL "" FORCE)
set(INSTALL_GTEST OFF CACHE BOOL "" FORCE)

add_subdirectory(../lib/googletest ${CMAKE_BINARY_DIR}/googletest)
add_subdirectory(sort)

set(SORT_LIB sort)

add_subdirectory(test)
add_executable(benchmark benchmark.cpp)

target_link_libraries(benchmark
    PRIVATE
    sort
)