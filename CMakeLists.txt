cmake_minimum_required(VERSION 3.10)


project(EventManagementSystem VERSION 1.0 LANGUAGES CXX)


set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)


include_directories(include)


file(GLOB_RECURSE SOURCES
    src/core/*.cpp
    src/services/*.cpp
    src/storage/*.cpp
    src/utils/*.cpp
    src/main.cpp
)


add_executable(ems ${SOURCES})


set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -Wall -Wextra -pedantic -g")

enable_testing()


file(GLOB_RECURSE TEST_SOURCES
    tests/*.cpp
)

add_executable(tests ${TEST_SOURCES})
target_include_directories(tests PRIVATE tests/include ../include)
add_test(NAME EMS_Tests COMMAND tests)
