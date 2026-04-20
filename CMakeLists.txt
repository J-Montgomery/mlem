cmake_minimum_required(VERSION 3.21)

project(
    mlem
    VERSION 0.0.1
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_package(GTest REQUIRED)

add_library(mlem_compiler_flags INTERFACE)
target_compile_options(mlem_compiler_flags INTERFACE
    -Wall
    -Wextra
    -ffp-contract=off
    $<$<CONFIG:Debug>:-g3 -ggdb>
)
target_link_options(mlem_compiler_flags INTERFACE
    $<$<CONFIG:Debug>:-fno-omit-frame-pointer>
)

###############

# mlem-accurate
add_library(mlem
    src/mlem.cpp
    src/f32/stdlib_stubs.cpp
)
target_include_directories(mlem PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/headers>
    $<INSTALL_INTERFACE:include>
)
target_link_libraries(mlem PRIVATE mlem_compiler_flags)

# mlem-fast
add_library(mlem-fast
    src/mlem.cpp
    src/f32/stdlib_stubs.cpp
)
target_include_directories(mlem-fast PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/headers>
    $<INSTALL_INTERFACE:include>
)
target_link_libraries(mlem-fast PRIVATE mlem_compiler_flags)

################

enable_testing()

add_executable(mlem_f32_tests tests/f32/f32_tests.cpp)
target_link_libraries(mlem_f32_tests
    PRIVATE
        mlem
        mlem_compiler_flags
        GTest::gtest_main
)
gtest_discover_tests(mlem_f32_tests)

file(GLOB_RECURSE FORMAT_SOURCES src/*.cpp headers/*.hh)
add_custom_target(format COMMAND clang-format-18 -i ${FORMAT_SOURCES})