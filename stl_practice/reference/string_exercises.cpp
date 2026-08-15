#include "stl_practice/string_exercises.h"

#include <algorithm>
#include <cctype>
#include <sstream>

namespace stl_practice {

void reverse_string(std::string& s) {
    std::reverse(s.begin(), s.end());
}

bool is_palindrome(const std::string& s) {
    int l = 0;
    int r = static_cast<int>(s.size()) - 1;
    while (l < r) {
        while (l < r && !std::isalnum(static_cast<unsigned char>(s[l]))) {
            ++l;
        }
        while (l < r && !std::isalnum(static_cast<unsigned char>(s[r]))) {
            --r;
        }
        if (std::tolower(static_cast<unsigned char>(s[l])) !=
            std::tolower(static_cast<unsigned char>(s[r]))) {
            return false;
        }
        ++l;
        --r;
    }
    return true;
}

std::vector<std::string> split_words(const std::string& s) {
    std::vector<std::string> words;
    std::istringstream iss(s);
    std::string w;
    while (iss >> w) {
        words.push_back(w);
    }
    return words;
}

std::string trim(const std::string& s) {
    auto is_space = [](unsigned char c) { return std::isspace(c) != 0; };
    auto begin = s.begin();
    while (begin != s.end() && is_space(static_cast<unsigned char>(*begin))) {
        ++begin;
    }
    auto end = s.end();
    while (end != begin && is_space(static_cast<unsigned char>(*(end - 1)))) {
        --end;
    }
    return std::string(begin, end);
}

std::string longest_common_prefix(const std::vector<std::string>& strs) {
    if (strs.empty()) {
        return {};
    }
    std::string prefix = strs[0];
    for (size_t i = 1; i < strs.size(); ++i) {
        size_t j = 0;
        while (j < prefix.size() && j < strs[i].size() &&
               prefix[j] == strs[i][j]) {
            ++j;
        }
        prefix = prefix.substr(0, j);
        if (prefix.empty()) {
            break;
        }
    }
    return prefix;
}

} // namespace stl_practice
