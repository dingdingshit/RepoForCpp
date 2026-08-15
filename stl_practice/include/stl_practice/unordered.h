#pragma once

#include <vector>
#include <string>

namespace stl_practice {

// ===== 无序关联容器练习题（unordered_map / unordered_set）=====

// 题目1：两数之和
// 返回和为 target 的两个数的下标（任意一组即可）；无解返回空 vector。
// 示例：{2,7,11,15}, target=9 -> {0,1}
std::vector<int> two_sum(const std::vector<int>& nums, int target);

// 题目2：判断是否存在重复元素
// 若 vector 中有重复元素返回 true，否则 false。
bool contains_duplicate(const std::vector<int>& v);

// 题目3：第一个只出现一次的字符
// 返回字符串中第一个只出现一次的字符；不存在返回 '\0'。
// 示例："loveleetcode" -> 'v'
char first_unique_char(const std::string& s);

// 题目4：无序数组交集（去重）
// 返回两个 vector 的交集元素（结果去重，顺序不限）。
std::vector<int> intersection_unsorted(const std::vector<int>& a, const std::vector<int>& b);

} // namespace stl_practice
