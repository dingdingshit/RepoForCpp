# STL 练习题（华为 C++ 专业级备考）

针对华为 C++ 专业级考试中 STL 高频考点整理的练习题，覆盖顺序容器、关联容器、
无序容器、容器适配器、算法、字符串和智能指针。

## 目录结构

```
stl_practice/
├── include/stl_practice/   题目说明 + 函数签名（先看这里做题）
│   ├── sequence.h            vector / list / deque
│   ├── associative.h         map / set / multimap / multiset
│   ├── unordered.h           unordered_map / unordered_set
│   ├── adaptors.h            stack / queue / priority_queue
│   ├── algorithms.h          <algorithm> / <numeric>
│   ├── string_exercises.h    std::string
│   └── smart_ptrs.h          unique_ptr / shared_ptr / weak_ptr
├── src/                     空壳实现（TODO，你要在这里写代码）
└── reference/               参考答案（默认不编译，可对照）
```

## 怎么用

1. **读题**：打开 `include/stl_practice/*.h`，每个函数上面都有题目描述和示例。
2. **实现**：到 `src/*.cpp` 里把 `TODO` 替换成你自己的实现。
3. **编译成共享库**：构建 `stl_practice` 目标。
4. **写测试**：仿照 `test/` 目录，写你自己的 gtest 测试用例，链接 `stl_practice`。

## 编译

项目顶层已经 `add_subdirectory(stl_practice)`，直接重新 configure + build 即可：

```bash
cd build
cmake ..          # 重新 configure，让新子目录生效
cmake --build . --target stl_practice
```

产物（MinGW on Windows）：

```
build/stl_practice/libstl_practice.dll       # 共享库
build/stl_practice/libstl_practice.dll.a     # 导入库（链接测试时用）
```

> 说明：你提到 "编译成 so" —— `so` 是 Linux 下共享库的后缀；本项目在 Windows +
> MinGW 环境下，共享库产物是 `.dll`。代码和 CMake 写法（`SHARED`）在 Linux 下
> 编译出来就是 `.so`，无需改动。

## 打开参考答案（可选）

参考答案默认**不参与编译**，这样 `.so` 里只有你自己的实现。想对照验证时：

```bash
cmake -DSTL_PRACTICE_BUILD_REFERENCE=ON ..
cmake --build . --target stl_practice_reference
```

会生成 `libstl_practice_reference.a`，符号与 `stl_practice` 相同但分属不同库，
不会冲突。

## 写测试用例示例

在 `test/` 下新建 `test_stl.cpp`，并参考 `test/CMakeLists.txt` 新增一个测试目标：

```cpp
#include <gtest/gtest.h>
#include "stl_practice/sequence.h"

TEST(SequenceTest, FilterEven) {
    std::vector<int> in{1, 2, 3, 4, 5, 6};
    EXPECT_EQ(stl_practice::filter_even(in), (std::vector<int>{2, 4, 6}));
}
```

对应的 CMake：

```cmake
add_executable(test_stl test_stl.cpp)
target_link_libraries(test_stl PRIVATE stl_practice GTest::gtest GTest::gtest_main)
include(GoogleTest)
gtest_discover_tests(test_stl)
```

## 题目清单（共 33 题）

| 模块 | 题目 |
|------|------|
| sequence | filter_even / dedup_keep_order / reverse_list_inplace / merge_sorted / sliding_window_max / erase_all_value |
| associative | count_frequency / set_intersection / sort_map_by_value / multimap_find_all / count_chars |
| unordered | two_sum / contains_duplicate / first_unique_char / intersection_unsorted |
| adaptors | is_valid_brackets / eval_rpn / top_k_largest / top_k_frequent |
| algorithms | sum_all / square_all / count_greater_than / find_first_index / sort_by_abs / partition_even_first / lower_bound_index |
| string | reverse_string / is_palindrome / split_words / trim / longest_common_prefix |
| smart_ptrs | make_unique_int / access_unique_array / get_use_count / weak_ptr_expired |
