#include "stl_practice/sequence.h"

namespace stl_practice {

std::vector<int> filter_even(const std::vector<int>& v) {
    // TODO: 用 std::copy_if 或手动遍历，筛选出所有偶数并返回
    (void)v;
    return {};
}

std::vector<int> dedup_keep_order(const std::vector<int>& v) {
    // TODO: 去除重复元素，保持首次出现顺序（提示：用 unordered_set 辅助判重）
    (void)v;
    return {};
}

void reverse_list_inplace(std::list<int>& lst) {
    // TODO: 原地反转 list（提示：std::list::reverse 或 std::reverse）
    (void)lst;
}

std::vector<int> merge_sorted(const std::vector<int>& a, const std::vector<int>& b) {
    // TODO: 合并两个升序 vector，结果仍升序且保留重复元素（提示：std::merge）
    (void)a;
    (void)b;
    return {};
}

std::vector<int> sliding_window_max(const std::vector<int>& v, int k) {
    // TODO: 用双端队列 deque 求滑动窗口最大值（维护单调递减队列存下标）
    (void)v;
    (void)k;
    return {};
}

int erase_all_value(std::vector<int>& v, int value) {
    // TODO: 用 erase-remove 惯用法删除所有等于 value 的元素，返回删除个数
    (void)v;
    (void)value;
    return 0;
}

} // namespace stl_practice
