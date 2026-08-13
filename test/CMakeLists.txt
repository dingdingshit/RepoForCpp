add_executable(my_test test_add.cpp)

target_link_libraries(my_test
    PRIVATE
        design_pattern_lib
        GTest::gtest
        GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(my_test)