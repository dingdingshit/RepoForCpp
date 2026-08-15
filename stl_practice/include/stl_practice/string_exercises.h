#pragma once

#include <string>
#include <vector>

namespace stl_practice {

// ===== 字符串练习题（std::string）=====

// 题目1：原地反转字符串（std::reverse）
// 示例："hello" -> "olleh"
void reverse_string(std::string& s);

// 题目2：回文判断（忽略大小写与非字母数字字符）
// 只考虑字母和数字，忽略大小写。空串视为回文。
// 示例："A man, a plan, a canal: Panama" -> true
bool is_palindrome(const std::string& s);

// 题目3：按空白切分单词
// 用空白（空格/制表符等）切分字符串，返回单词 vector。
// 示例："the sky is blue" -> {"the","sky","is","blue"}
std::vector<std::string> split_words(const std::string& s);

// 题目4：去除首尾空白（trim）
// 去除字符串开头和结尾的所有空白字符。
// 示例："  hello world  " -> "hello world"
std::string trim(const std::string& s);

// 题目5：最长公共前缀
// 返回所有字符串的公共前缀；无公共前缀返回空串。
// 示例：{"flower","flow","flight"} -> "fl"
std::string longest_common_prefix(const std::vector<std::string>& strs);

} // namespace stl_practice
