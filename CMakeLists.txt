cmake_minimum_required(VERSION 3.14)
project(MyProject)

# Activer C++17
set(CMAKE_CXX_STANDARD 17)

# Ajouter Google Test
find_package(GTest REQUIRED)
include_directories(${GTEST_INCLUDE_DIRS})

# Ajouter votre projet principal
add_executable(MyTests
    tests/test_addition.cpp
    AComponent.cpp
    ElementaryComponents/AndComponent.cpp
    SpecialComponents/FalseComponent.cpp
    SpecialComponents/TrueComponent.cpp
    ElementaryComponents/NotComponent.cpp
    ElementaryComponents/OrComponent.cpp
)

# Lier Google Test à l'exécutable de tests
target_link_libraries(MyTests GTest::GTest GTest::Main)

# Ajouter une cible pour exécuter les tests
enable_testing()
add_test(NAME MyTests COMMAND MyTests)