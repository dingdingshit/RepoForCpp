#include "stl_practice/associative.h"

#include <algorithm>
#include <iterator>

namespace stl_practice {

std::map<int, int> count_frequency(const std::vector<int>& v) {
    std::map<int, int> m;
    for (int x : v) {
        ++m[x];
    }
    return m;
}

std::set<int> set_intersection(const std::set<int>& a, const std::set<int>& b) {
    std::set<int> out;
    std::set_intersection(a.begin(), a.end(), b.begin(), b.end(),
                          std::inserter(out, out.begin()));
    return out;
}

std::vector<std::pair<int, int>> sort_map_by_value(const std::map<int, int>& m) {
    std::vector<std::pair<int, int>> v(m.begin(), m.end());
    std::sort(v.begin(), v.end(), [](const auto& lhs, const auto& rhs) {
        if (lhs.second != rhs.second) {
            return lhs.second > rhs.second; // value 降序
        }
        return lhs.first < rhs.first; // key 升序
    });
    return v;
}

std::vector<int> multimap_find_all(const std::multimap<int, int>& m, int key) {
    std::vector<int> out;
    auto range = m.equal_range(key);
    for (auto it = range.first; it != range.second; ++it) {
        out.push_back(it->second);
    }
    return out;
}

std::vector<std::pair<char, int>> count_chars(const std::string& s) {
    std::map<char, int> m;
    for (char c : s) {
        ++m[c];
    }
    return std::vector<std::pair<char, int>>(m.begin(), m.end());
}

} // namespace stl_practice
