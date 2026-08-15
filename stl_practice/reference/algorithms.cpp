#include "stl_practice/algorithms.h"

#include <algorithm>
#include <cstdlib>
#include <iterator>
#include <numeric>

namespace stl_practice {

int sum_all(const std::vector<int>& v) {
    return std::accumulate(v.begin(), v.end(), 0);
}

std::vector<int> square_all(const std::vector<int>& v) {
    std::vector<int> out(v.size());
    std::transform(v.begin(), v.end(), out.begin(),
                   [](int x) { return x * x; });
    return out;
}

int count_greater_than(const std::vector<int>& v, int threshold) {
    return static_cast<int>(std::count_if(
        v.begin(), v.end(), [threshold](int x) { return x > threshold; }));
}

int find_first_index(const std::vector<int>& v, int target) {
    auto it = std::find(v.begin(), v.end(), target);
    if (it == v.end()) {
        return -1;
    }
    return static_cast<int>(std::distance(v.begin(), it));
}

void sort_by_abs(std::vector<int>& v) {
    std::sort(v.begin(), v.end(), [](int a, int b) {
        return std::abs(a) > std::abs(b);
    });
}

int partition_even_first(std::vector<int>& v) {
    auto it = std::stable_partition(
        v.begin(), v.end(), [](int x) { return x % 2 == 0; });
    return static_cast<int>(std::distance(v.begin(), it));
}

int lower_bound_index(const std::vector<int>& sorted_v, int target) {
    auto it = std::lower_bound(sorted_v.begin(), sorted_v.end(), target);
    if (it == sorted_v.end()) {
        return -1;
    }
    return static_cast<int>(std::distance(sorted_v.begin(), it));
}

} // namespace stl_practice
