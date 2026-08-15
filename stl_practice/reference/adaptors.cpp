#include "stl_practice/adaptors.h"

#include <algorithm>
#include <functional>
#include <queue>
#include <stack>
#include <unordered_map>

namespace stl_practice {

bool is_valid_brackets(const std::string& s) {
    std::stack<char> st;
    for (char c : s) {
        if (c == '(' || c == '[' || c == '{') {
            st.push(c);
        } else if (c == ')' || c == ']' || c == '}') {
            if (st.empty()) {
                return false;
            }
            char top = st.top();
            st.pop();
            if ((c == ')' && top != '(') ||
                (c == ']' && top != '[') ||
                (c == '}' && top != '{')) {
                return false;
            }
        }
    }
    return st.empty();
}

int eval_rpn(const std::vector<std::string>& tokens) {
    std::stack<int> st;
    for (const auto& t : tokens) {
        if (t == "+" || t == "-" || t == "*" || t == "/") {
            int b = st.top();
            st.pop();
            int a = st.top();
            st.pop();
            if (t == "+") {
                st.push(a + b);
            } else if (t == "-") {
                st.push(a - b);
            } else if (t == "*") {
                st.push(a * b);
            } else {
                st.push(a / b); // 整数除法向零截断
            }
        } else {
            st.push(std::stoi(t));
        }
    }
    return st.top();
}

std::vector<int> top_k_largest(const std::vector<int>& v, int k) {
    if (k <= 0) {
        return {};
    }
    // 小顶堆，堆大小始终保持 k
    std::priority_queue<int, std::vector<int>, std::greater<int>> pq;
    for (int x : v) {
        pq.push(x);
        if (static_cast<int>(pq.size()) > k) {
            pq.pop();
        }
    }
    std::vector<int> out;
    while (!pq.empty()) {
        out.push_back(pq.top());
        pq.pop();
    }
    std::reverse(out.begin(), out.end()); // 从升序反转为降序
    return out;
}

std::vector<int> top_k_frequent(const std::vector<int>& v, int k) {
    if (k <= 0) {
        return {};
    }
    std::unordered_map<int, int> freq;
    for (int x : v) {
        ++freq[x];
    }
    // 小顶堆按频率，元素为 (freq, value)
    using P = std::pair<int, int>;
    auto cmp = [](const P& lhs, const P& rhs) { return lhs.first > rhs.first; };
    std::priority_queue<P, std::vector<P>, decltype(cmp)> pq(cmp);
    for (const auto& [val, f] : freq) {
        pq.push({f, val});
        if (static_cast<int>(pq.size()) > k) {
            pq.pop();
        }
    }
    std::vector<int> out;
    while (!pq.empty()) {
        out.push_back(pq.top().second);
        pq.pop();
    }
    std::reverse(out.begin(), out.end());
    return out;
}

} // namespace stl_practice
