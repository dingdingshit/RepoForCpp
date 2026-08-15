#include "stl_practice/unordered.h"

namespace stl_practice {

std::vector<int> two_sum(const std::vector<int>& nums, int target) {
    // TODO: 用 unordered_map 存 value->index，一趟扫描找 target - nums[i]
    (void)nums;
    (void)target;
    return {};
}

bool contains_duplicate(const std::vector<int>& v) {
    // TODO: 用 unordered_set 判断是否存在重复元素
    (void)v;
    return false;
}

char first_unique_char(const std::string& s) {
    // TODO: 用 unordered_map 统计次数，再顺序扫描找第一个出现一次的字符
    (void)s;
    return '\0';
}

std::vector<int> intersection_unsorted(const std::vector<int>& a, const std::vector<int>& b) {
    // TODO: 用 unordered_set 求两个数组的交集（去重）
    (void)a;
    (void)b;
    return {};
}

} // namespace stl_practice
