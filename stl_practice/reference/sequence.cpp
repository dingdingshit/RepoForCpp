#include "stl_practice/sequence.h"

#include <algorithm>
#include <iterator>
#include <unordered_set>

namespace stl_practice {

std::vector<int> filter_even(const std::vector<int>& v) {
    std::vector<int> out;
    std::copy_if(v.begin(), v.end(), std::back_inserter(out),
                 [](int x) { return x % 2 == 0; });
    return out;
}

std::vector<int> dedup_keep_order(const std::vector<int>& v) {
    std::vector<int> out;
    std::unordered_set<int> seen;
    for (int x : v) {
        if (seen.insert(x).second) {
            out.push_back(x);
        }
    }
    return out;
}

void reverse_list_inplace(std::list<int>& lst) {
    lst.reverse();
}

std::vector<int> merge_sorted(const std::vector<int>& a, const std::vector<int>& b) {
    std::vector<int> out;
    out.reserve(a.size() + b.size());
    std::merge(a.begin(), a.end(), b.begin(), b.end(), std::back_inserter(out));
    return out;
}

std::vector<int> sliding_window_max(const std::vector<int>& v, int k) {
    if (v.empty() || k <= 0 || k > static_cast<int>(v.size())) {
        return {};
    }
    std::vector<int> out;
    std::deque<int> dq; // 存下标，队首始终是当前窗口最大值
    for (int i = 0; i < static_cast<int>(v.size()); ++i) {
        // 移除滑出窗口的下标
        while (!dq.empty() && dq.front() <= i - k) {
            dq.pop_front();
        }
        // 保持队列单调递减
        while (!dq.empty() && v[dq.back()] <= v[i]) {
            dq.pop_back();
        }
        dq.push_back(i);
        if (i >= k - 1) {
            out.push_back(v[dq.front()]);
        }
    }
    return out;
}

int erase_all_value(std::vector<int>& v, int value) {
    auto old_size = v.size();
    v.erase(std::remove(v.begin(), v.end(), value), v.end());
    return static_cast<int>(old_size - v.size());
}

} // namespace stl_practice
