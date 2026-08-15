#pragma once

#include <memory>

namespace stl_practice {

// ===== 智能指针练习题（unique_ptr / shared_ptr / weak_ptr）=====

// 题目1：创建 unique_ptr
// 返回一个指向堆上分配的 int（值为 value）的 std::unique_ptr<int>。
std::unique_ptr<int> make_unique_int(int value);

// 题目2：读取 unique_ptr 数组元素
// 用 std::unique_ptr<int[]> 分配长度为 n 的数组，填充 1..n，
// 返回下标 index 处的元素；越界（index<0 或 index>=n）返回 -1。
int access_unique_array(int n, int index);

// 题目3：shared_ptr 引用计数
// 返回该 shared_ptr 当前的引用计数 use_count；若为空指针返回 0。
long get_use_count(const std::shared_ptr<int>& sp);

// 题目4：weak_ptr 是否已过期
// 返回 weak_ptr 指向的对象是否已被释放（expired）。
bool weak_ptr_expired(const std::weak_ptr<int>& wp);

} // namespace stl_practice
