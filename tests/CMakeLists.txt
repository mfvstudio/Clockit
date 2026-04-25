include(FetchContent)

FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)
FetchContent_MakeAvailable(googletest)

add_executable(Clockit_tests test.cpp)


target_link_libraries(Clockit_tests PRIVATE
        Clockit
        GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(Clockit_tests)