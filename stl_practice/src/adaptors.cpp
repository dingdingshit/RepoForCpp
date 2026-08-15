#include "stl_practice/adaptors.h"

namespace stl_practice {

bool is_valid_brackets(const std::string& s) {
    // TODO: 用 std::stack 做括号匹配
    (void)s;
    return false;
}

int eval_rpn(const std::vector<std::string>& tokens) {
    // TODO: 用 std::stack 求逆波兰表达式的值（用 std::stoi 转数字）
    (void)tokens;
    return 0;
}

std::vector<int> top_k_largest(const std::vector<int>& v, int k) {
    // TODO: 用小顶堆 std::priority_queue（std::greater<int>）求前 k 大，降序返回
    (void)v;
    (void)k;
    return {};
}

std::vector<int> top_k_frequent(const std::vector<int>& v, int k) {
    // TODO: 先用 unordered_map 统计频率，再用小顶堆按频率求前 k 高频
    (void)v;
    (void)k;
    return {};
}

} // namespace stl_practice
