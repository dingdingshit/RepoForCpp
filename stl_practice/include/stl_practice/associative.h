#pragma once

#include <map>
#include <set>
#include <vector>
#include <string>
#include <utility>

namespace stl_practice {

// ===== 有序关联容器练习题（map / set / multimap / multiset）=====

// 题目1：统计元素频率（map）
// 返回每个元素出现的次数，key 为元素，value 为次数（map 自动按 key 升序）。
// 示例：{1,2,2,3,3,3} -> {1:1, 2:2, 3:3}
std::map<int, int> count_frequency(const std::vector<int>& v);

// 题目2：两个 set 的交集
// 返回两个 std::set<int> 的交集（结果仍是 set，升序去重）。
std::set<int> set_intersection(const std::set<int>& a, const std::set<int>& b);

// 题目3：map 按 value 排序
// 按 value 降序排序；value 相同时按 key 升序。返回 vector<pair<int,int>>。
std::vector<std::pair<int, int>> sort_map_by_value(const std::map<int, int>& m);

// 题目4：multimap 查找全部 value
// 返回 multimap 中所有 key 对应的 value（用 equal_range）。
std::vector<int> multimap_find_all(const std::multimap<int, int>& m, int key);

// 题目5：统计字符串字符次数（map，按字符升序）
// 返回每个字符出现的次数，按字符 ASCII 升序排列为 vector<pair<char,int>>。
// 示例："hello" -> {{'e',1},{'h',1},{'l',2},{'o',1}}
std::vector<std::pair<char, int>> count_chars(const std::string& s);

} // namespace stl_practice
