#include "stl_practice/smart_ptrs.h"

namespace stl_practice {

std::unique_ptr<int> make_unique_int(int value) {
    // TODO: 用 std::make_unique<int> 创建并返回 unique_ptr
    (void)value;
    return nullptr;
}

int access_unique_array(int n, int index) {
    // TODO: 用 std::make_unique<int[]> 分配数组，填充 1..n，返回 arr[index]
    (void)n;
    (void)index;
    return -1;
}

long get_use_count(const std::shared_ptr<int>& sp) {
    // TODO: 返回 sp 的 use_count，空指针返回 0
    (void)sp;
    return 0;
}

bool weak_ptr_expired(const std::weak_ptr<int>& wp) {
    // TODO: 返回 wp 是否已过期
    (void)wp;
    return false;
}

} // namespace stl_practice
