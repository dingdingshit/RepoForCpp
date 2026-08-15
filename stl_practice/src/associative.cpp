#include "stl_practice/associative.h"

namespace stl_practice {

std::map<int, int> count_frequency(const std::vector<int>& v) {
    // TODO: 用 std::map 统计每个元素出现次数
    (void)v;
    return {};
}

std::set<int> set_intersection(const std::set<int>& a, const std::set<int>& b) {
    // TODO: 求两个 set 的交集（提示：std::set_intersection + std::inserter）
    (void)a;
    (void)b;
    return {};
}

std::vector<std::pair<int, int>> sort_map_by_value(const std::map<int, int>& m) {
    // TODO: 把 map 转成 vector<pair>，按 value 降序、value 相同按 key 升序排序
    (void)m;
    return {};
}

std::vector<int> multimap_find_all(const std::multimap<int, int>& m, int key) {
    // TODO: 用 equal_range 找出所有 key 对应的 value
    (void)m;
    (void)key;
    return {};
}

std::vector<std::pair<char, int>> count_chars(const std::string& s) {
    // TODO: 用 std::map 统计字符次数，按字符升序返回
    (void)s;
    return {};
}

} // namespace stl_practice
