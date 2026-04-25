cmake_minimum_required(VERSION 4.0)
project(Clockit)

set(CMAKE_CXX_STANDARD 20)

add_library(Clockit STATIC
        src/test.cpp
        src/Timers.cpp
)

target_include_directories(${PROJECT_NAME} PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

option(CLOCKIT_BUILD_TESTS "Build tests" ON)

if(CLOCKIT_BUILD_TESTS)
    enable_testing()
    add_subdirectory(tests)
endif()


