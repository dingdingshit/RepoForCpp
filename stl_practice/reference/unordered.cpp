#include "stl_practice/unordered.h"

#include <unordered_map>
#include <unordered_set>

namespace stl_practice {

std::vector<int> two_sum(const std::vector<int>& nums, int target) {
    std::unordered_map<int, int> m; // value -> index
    for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
        int need = target - nums[i];
        auto it = m.find(need);
        if (it != m.end()) {
            return {it->second, i};
        }
        m[nums[i]] = i;
    }
    return {};
}

bool contains_duplicate(const std::vector<int>& v) {
    std::unordered_set<int> s;
    for (int x : v) {
        if (!s.insert(x).second) {
            return true;
        }
    }
    return false;
}

char first_unique_char(const std::string& s) {
    std::unordered_map<char, int> m;
    for (char c : s) {
        ++m[c];
    }
    for (char c : s) {
        if (m[c] == 1) {
            return c;
        }
    }
    return '\0';
}

std::vector<int> intersection_unsorted(const std::vector<int>& a, const std::vector<int>& b) {
    std::unordered_set<int> sa(a.begin(), a.end());
    std::unordered_set<int> out;
    for (int x : b) {
        if (sa.count(x)) {
            out.insert(x);
        }
    }
    return std::vector<int>(out.begin(), out.end());
}

} // namespace stl_practice
