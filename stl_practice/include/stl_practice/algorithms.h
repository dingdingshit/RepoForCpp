#pragma once

#include <vector>

namespace stl_practice {

// ===== 算法练习题（<algorithm> / <numeric>）=====

// 题目1：求和（std::accumulate）
// 返回 vector<int> 所有元素之和。
int sum_all(const std::vector<int>& v);

// 题目2：每个元素平方（std::transform）
// 返回新 vector，其中每个元素是原元素的平方。
// 示例：{1,2,3} -> {1,4,9}
std::vector<int> square_all(const std::vector<int>& v);

// 题目3：统计大于阈值的个数（std::count_if）
int count_greater_than(const std::vector<int>& v, int threshold);

// 题目4：查找目标下标（std::find）
// 返回第一个等于 target 的元素下标；找不到返回 -1。
int find_first_index(const std::vector<int>& v, int target);

// 题目5：按绝对值降序排序（std::sort + 自定义比较器）
// 原地排序，绝对值大的在前。
void sort_by_abs(std::vector<int>& v);

// 题目6：偶数移到前面（std::stable_partition）
// 原地把偶数移到前面（保持相对顺序），返回偶数的个数。
int partition_even_first(std::vector<int>& v);

// 题目7：二分下界（std::lower_bound）
// sorted_v 已升序，返回第一个 >= target 的元素下标；不存在返回 -1。
int lower_bound_index(const std::vector<int>& sorted_v, int target);

} // namespace stl_practice
