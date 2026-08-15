# STL 练习题（华为 C++ 专业级备考）
#
# 主目标：把 src/ 下的空壳实现编译成共享库。
#   - Linux  : libstl_practice.so
#   - Windows/MinGW : libstl_practice.dll（+ 导入库 libstl_practice.dll.a）
#
# 你在 src/*.cpp 里填完实现后，重新构建即可生成共享库，再自己写测试用例链接它。

add_library(stl_practice SHARED
    src/sequence.cpp
    src/associative.cpp
    src/unordered.cpp
    src/adaptors.cpp
    src/algorithms.cpp
    src/string_exercises.cpp
    src/smart_ptrs.cpp
)

target_include_directories(stl_practice
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

# 参考答案（默认不编译，打开后可独立编成静态库对照验证）
option(STL_PRACTICE_BUILD_REFERENCE "Build the reference solutions" OFF)
if(STL_PRACTICE_BUILD_REFERENCE)
    add_library(stl_practice_reference STATIC
        reference/sequence.cpp
        reference/associative.cpp
        reference/unordered.cpp
        reference/adaptors.cpp
        reference/algorithms.cpp
        reference/string_exercises.cpp
        reference/smart_ptrs.cpp
    )
    target_include_directories(stl_practice_reference
        PUBLIC
            ${CMAKE_CURRENT_SOURCE_DIR}/include
    )
endif()
