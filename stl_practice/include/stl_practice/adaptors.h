#pragma once

#include <vector>
#include <string>

namespace stl_practice {

// ===== 容器适配器练习题（stack / queue / priority_queue）=====

// 题目1：括号匹配
// 判断字符串中的 (), [], {} 是否合法匹配。空串返回 true。
// 示例："()[]{}" -> true；"(]" -> false；"([)]" -> false
bool is_valid_brackets(const std::string& s);

// 题目2：逆波兰表达式求值
// tokens 是后缀表达式的 token 列表，支持 + - * /（整数除法向零截断）。
// 示例：{"2","1","+","3","*"} -> 9
int eval_rpn(const std::vector<std::string>& tokens);

// 题目3：前 k 个最大元素
// 返回最大的 k 个元素，按降序排列。k <= 0 返回空。
// 示例：{3,2,1,5,6,4}, k=2 -> {6,5}
std::vector<int> top_k_largest(const std::vector<int>& v, int k);

// 题目4：前 k 个高频元素
// 返回出现频率最高的 k 个元素（按频率降序；频率相同时按元素值降序）。
// 示例：{1,1,1,2,2,3}, k=2 -> {1,2}
std::vector<int> top_k_frequent(const std::vector<int>& v, int k);

} // namespace stl_practice
