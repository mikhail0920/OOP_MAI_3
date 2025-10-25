cmake_minimum_required(VERSION 3.14)
project(Lab3)

set(CMAKE_CXX_STANDARD 17)

add_executable(main
    src/main.cpp
)

add_subdirectory(googletest)

add_executable(test_runner
    src/test.cpp
)

target_link_libraries(test_runner
    gtest
    gtest_main
)
