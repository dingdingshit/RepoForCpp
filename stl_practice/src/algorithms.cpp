#include "stl_practice/algorithms.h"
#include <algorithm>
#include <numeric>

namespace stl_practice {

int sum_all(const std::vector<int>& v) {
    // TODO: 用 std::accumulate 求和
    return std::accumulate(v.begin(), v.end(), 0);
}

std::vector<int> square_all(const std::vector<int>& v) {
    // TODO: 用 std::transform 把每个元素平方
    std::vector<int>result(v.size());
    std::transform(v.begin(),v.end(),result.begin(),[](int x){return x*x;});
    return result;
}


int count_greater_than(const std::vector<int>& v, int threshold) {
    // TODO: 用 std::count_if 统计大于 threshold 的个数
    return static_cast<int>(std::count_if(v.begin(),v.end(),[threshold](int n){return n>threshold;}));
}

int find_first_index(const std::vector<int>& v, int target) {
    // TODO: 用 std::find 找第一个等于 target 的下标，找不到返回 -1
    auto it = std::find(v.begin(), v.end(), target);
    if(it != v.end()) {
        return static_cast<int>(std::distance(v.begin(),it));
    }
    return -1;
}

void sort_by_abs(std::vector<int>& v) {
    std::sort(v.begin(),v.end(),[](int a, int b){return std::abs(a) > std::abs(b);});
}

int partition_even_first(std::vector<int>& v) {
    // TODO: 用 std::stable_partition 把偶数移到前面，返回偶数个数
    (void)v;
    return 0;
}

int lower_bound_index(const std::vector<int>& sorted_v, int target) {
    // TODO: 用 std::lower_bound 找第一个 >= target 的下标，不存在返回 -1
    (void)sorted_v;
    (void)target;
    return -1;
}

} // namespace stl_practice
