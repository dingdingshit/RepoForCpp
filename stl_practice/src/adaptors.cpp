#include "stl_practice/adaptors.h"
#include <stack>
#include <map>
#include <set>
#include <queue>
#include <algorithm>
#include <unordered_map>
namespace stl_practice {

bool is_valid_brackets(const std::string& s) {
    // TODO: 用 std::stack 做括号匹配
    std::map<char, char> match{
        {')', '('},
        {']', '['},
        {'}', '{'},
    };
    std::stack<char> stk;
    for(auto ch:s){
        if(stk.empty()) {
            stk.push(ch);
        }else{
            if(stk.top() == match[ch]) {
                stk.pop();
                continue;
            }else{
                stk.push(ch);
            }
        }
    }
    return stk.empty();
}

int eval_rpn(const std::vector<std::string>& tokens) {
    // TODO: 用 std::stack 求逆波兰表达式的值（用 std::stoi 转数字）
    std::stack<int> stk;
    for(auto ch:tokens) {
        if(ch == "+" || ch == "-" || ch == "*" || ch == "/"){
            int a = stk.top();
            stk.pop();
            int b = stk.top();
            stk.pop();
            if(ch == "+") {
                stk.push(a+b);
            }else if(ch == "-") {
                stk.push(b-a);
            }else if(ch == "*") {
                stk.push(a*b);
            }else if(ch == "/") {
                stk.push(b/a);
            }

        }else{
            stk.push(std::stoi(ch));
        }
    }
    return stk.top();
}

std::vector<int> top_k_largest(const std::vector<int>& v, int k) {
    // TODO: 用小顶堆 std::priority_queue（std::greater<int>）求前 k 大，降序返回
    if(k<0) {
        return {};
    }
    std::priority_queue<int, std::vector<int>, std::greater<int>> pr;
    for(auto n:v) {
        pr.push(n);
        if(pr.size()>k){
            pr.pop();
        }
    }
    std::vector<int>result;
    while(!pr.empty()) {
        result.emplace_back(pr.top());
        pr.pop();
    }
    std::reverse(result.begin(),result.end());
    return result;
}

std::vector<int> top_k_frequent(const std::vector<int>& v, int k) {
    // TODO: 先用 unordered_map 统计频率，再用小顶堆按频率求前 k 高频
    if(k<0) {
        return {};
    }
    std::unordered_map<int,int>freq;
    for(auto a:v) {
        freq[a]++;
    }
    using P = std::pair<int,int>;
    auto cmp = [](const P& lhs, const P& rhs){
        return lhs.first > rhs.first;
    };
    std::priority_queue<P,std::vector<P>,decltype(cmp)>pq(cmp);
    for(const auto& [val, f]:freq){
        pq.push({f, val});
        if(pq.size()>k){
            pq.pop();
        }
    }

    std::vector<int>result;
    while(!pq.empty()) {
        result.emplace_back(pq.top().second);
        pq.pop();
    }
    std::reverse(result.begin(),result.end());
    return result;
}

} // namespace stl_practice
