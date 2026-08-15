#pragma once

#include <vector>
#include <list>
#include <deque>

namespace stl_practice {

// ===== 顺序容器练习题（vector / list / deque）=====

// 题目1：筛选偶数
// 输入一个 vector<int>，返回其中所有偶数组成的新 vector（保持原顺序）。
// 示例：{1,2,3,4,5,6} -> {2,4,6}
std::vector<int> filter_even(const std::vector<int>& v);

// 题目2：去重并保持原顺序
// 去除 vector<int> 中的重复元素，返回按首次出现顺序排列的结果。
// 示例：{1,2,2,3,1,4} -> {1,2,3,4}
std::vector<int> dedup_keep_order(const std::vector<int>& v);

// 题目3：原地反转 list
// 将 std::list<int> 原地反转，不返回任何值。
void reverse_list_inplace(std::list<int>& lst);

// 题目4：合并两个有序 vector
// 两个 vector<int> 均已升序，返回合并后的升序结果（保留重复元素）。
// 示例：{1,3,5} 与 {2,3,4} -> {1,2,3,3,4,5}
std::vector<int> merge_sorted(const std::vector<int>& a, const std::vector<int>& b);

// 题目5：滑动窗口最大值（用 deque）
// 给定数组 v 和窗口大小 k，返回每个长度为 k 的滑动窗口中的最大值。
// 若 v 为空、k <= 0 或 k > v.size()，返回空 vector。
// 示例：{1,3,-1,-3,5,3,6,7}, k=3 -> {3,3,5,5,6,7}
std::vector<int> sliding_window_max(const std::vector<int>& v, int k);

// 题目6：删除指定值并返回删除数量
// 原地删除 vector<int> 中所有等于 value 的元素，返回删除的个数。
// 示例：{1,2,3,2,4}, value=2 -> 删除 2 个，v 变为 {1,3,4}
int erase_all_value(std::vector<int>& v, int value);

} // namespace stl_practice
