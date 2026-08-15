add_executable(my_test test_add.cpp)

target_link_libraries(my_test
    PRIVATE
        design_pattern_lib
        GTest::gtest
        GTest::gtest_main
)

add_executable(test_stl test_stl.cpp)

target_link_libraries(test_stl
    PRIVATE
        stl_practice
        GTest::gtest
        GTest::gtest_main
)

# Windows/MinGW：运行时需要 libstl_practice.dll，复制到测试可执行文件旁，
# 这样 gtest_discover_tests 在构建期运行 test_stl.exe 时也能找到 DLL。
if(WIN32)
    add_custom_command(TARGET test_stl POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy_if_different
            $<TARGET_FILE:stl_practice>
            $<TARGET_FILE_DIR:test_stl>
        COMMENT "Copying libstl_practice.dll next to test_stl.exe"
    )
endif()

include(GoogleTest)
gtest_discover_tests(my_test)
gtest_discover_tests(test_stl)