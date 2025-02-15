cmake_minimum_required(VERSION 3.14)
project(MyProject)

set(CMAKE_CXX_STANDARD 17)

find_package(GTest REQUIRED)
include_directories(${GTEST_INCLUDE_DIRS})

add_executable(MyTests
    tests/test_addition.cpp
    AComponent.cpp
    ElementaryComponents/AndComponent.cpp
    SpecialComponents/FalseComponent.cpp
    SpecialComponents/TrueComponent.cpp
    ElementaryComponents/NotComponent.cpp
    ElementaryComponents/OrComponent.cpp
)

target_link_libraries(MyTests GTest::GTest GTest::Main)

enable_testing()
add_test(NAME MyTests COMMAND MyTests)