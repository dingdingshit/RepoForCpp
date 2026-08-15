#include "stl_practice/smart_ptrs.h"

namespace stl_practice {

std::unique_ptr<int> make_unique_int(int value) {
    return std::make_unique<int>(value);
}

int access_unique_array(int n, int index) {
    if (n <= 0 || index < 0 || index >= n) {
        return -1;
    }
    auto arr = std::make_unique<int[]>(static_cast<size_t>(n));
    for (int i = 0; i < n; ++i) {
        arr[i] = i + 1;
    }
    return arr[index];
}

long get_use_count(const std::shared_ptr<int>& sp) {
    return sp ? sp.use_count() : 0;
}

bool weak_ptr_expired(const std::weak_ptr<int>& wp) {
    return wp.expired();
}

} // namespace stl_practice
