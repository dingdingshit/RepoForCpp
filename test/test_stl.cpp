#include <gtest/gtest.h>

#include <algorithm>
#include <list>
#include <map>
#include <memory>
#include <set>
#include <string>
#include <vector>

#include "stl_practice/adaptors.h"
#include "stl_practice/algorithms.h"
#include "stl_practice/associative.h"
#include "stl_practice/sequence.h"
#include "stl_practice/smart_ptrs.h"
#include "stl_practice/string_exercises.h"
#include "stl_practice/unordered.h"

// =====================================================================
// 这是测试骨架：每个函数一条测试，断言的是"正确"行为。
// 在你填完 src/*.cpp 的实现之前，这些用例会失败；实现正确后会全部变绿。
// 你可以在每个模块下面继续追加自己的用例。
// =====================================================================

// ---------- 顺序容器 ----------
TEST(SequenceTest, FilterEven) {
    EXPECT_EQ(stl_practice::filter_even({1, 2, 3, 4, 5, 6}),
              (std::vector<int>{2, 4, 6}));
    EXPECT_EQ(stl_practice::filter_even({-3, -2, -1, 0, 1, 2}),
              (std::vector<int>{-2, 0, 2}));
    EXPECT_EQ(stl_practice::filter_even({}), (std::vector<int>{}));
}

TEST(SequenceTest, DedupKeepOrder) {
    EXPECT_EQ(stl_practice::dedup_keep_order({1, 2, 2, 3, 1, 4}),
              (std::vector<int>{1, 2, 3, 4}));
    EXPECT_EQ(stl_practice::dedup_keep_order({}), (std::vector<int>{}));
}

TEST(SequenceTest, ReverseListInplace) {
    std::list<int> lst{1, 2, 3, 4};
    stl_practice::reverse_list_inplace(lst);
    EXPECT_EQ(lst, (std::list<int>{4, 3, 2, 1}));
}

TEST(SequenceTest, MergeSorted) {
    EXPECT_EQ(stl_practice::merge_sorted({1, 3, 5}, {2, 3, 4}),
              (std::vector<int>{1, 2, 3, 3, 4, 5}));
    EXPECT_EQ(stl_practice::merge_sorted({}, {1, 2}), (std::vector<int>{1, 2}));
}

TEST(SequenceTest, SlidingWindowMax) {
    EXPECT_EQ(stl_practice::sliding_window_max({1, 3, -1, -3, 5, 3, 6, 7}, 3),
              (std::vector<int>{3, 3, 5, 5, 6, 7}));
    EXPECT_EQ(stl_practice::sliding_window_max({1, 3, -1, -3, 5, 3, 6, 7}, 1),
              (std::vector<int>{1, 3, -1, -3, 5, 3, 6, 7}));
    EXPECT_EQ(stl_practice::sliding_window_max({1, 2, 3}, 0), (std::vector<int>{}));
    EXPECT_EQ(stl_practice::sliding_window_max({1, 2, 3}, 100), (std::vector<int>{}));
}

TEST(SequenceTest, EraseAllValue) {
    std::vector<int> v{1, 2, 3, 2, 4};
    EXPECT_EQ(stl_practice::erase_all_value(v, 2), 2);
    EXPECT_EQ(v, (std::vector<int>{1, 3, 4}));
    EXPECT_EQ(stl_practice::erase_all_value(v, 99), 0);
}

// ---------- 有序关联容器 ----------
TEST(AssociativeTest, CountFrequency) {
    EXPECT_EQ(stl_practice::count_frequency({1, 2, 2, 3, 3, 3}),
              (std::map<int, int>{{1, 1}, {2, 2}, {3, 3}}));
}

TEST(AssociativeTest, SetIntersection) {
    std::set<int> a{1, 2, 3, 4};
    std::set<int> b{3, 4, 5};
    EXPECT_EQ(stl_practice::set_intersection(a, b), (std::set<int>{3, 4}));
}

TEST(AssociativeTest, SortMapByValue) {
    std::map<int, int> m{{1, 5}, {2, 3}, {3, 5}, {4, 1}};
    std::vector<std::pair<int, int>> expected{{1, 5}, {3, 5}, {2, 3}, {4, 1}};
    EXPECT_EQ(stl_practice::sort_map_by_value(m), expected);
}

TEST(AssociativeTest, MultimapFindAll) {
    std::multimap<int, int> m{{1, 10}, {1, 20}, {2, 30}, {1, 30}};
    EXPECT_EQ(stl_practice::multimap_find_all(m, 1), (std::vector<int>{10, 20, 30}));
    EXPECT_EQ(stl_practice::multimap_find_all(m, 9), (std::vector<int>{}));
}

TEST(AssociativeTest, CountChars) {
    std::vector<std::pair<char, int>> expected{{'e', 1}, {'h', 1}, {'l', 2}, {'o', 1}};
    EXPECT_EQ(stl_practice::count_chars("hello"), expected);
}

// ---------- 无序关联容器 ----------
TEST(UnorderedTest, TwoSum) {
    EXPECT_EQ(stl_practice::two_sum({2, 7, 11, 15}, 9), (std::vector<int>{0, 1}));
    EXPECT_EQ(stl_practice::two_sum({3, 2, 4}, 6), (std::vector<int>{1, 2}));
    EXPECT_EQ(stl_practice::two_sum({1, 2, 3}, 10), (std::vector<int>{}));
}

TEST(UnorderedTest, ContainsDuplicate) {
    EXPECT_TRUE(stl_practice::contains_duplicate({1, 2, 3, 1}));
    EXPECT_FALSE(stl_practice::contains_duplicate({1, 2, 3}));
}

TEST(UnorderedTest, FirstUniqueChar) {
    EXPECT_EQ(stl_practice::first_unique_char("loveleetcode"), 'v');
    EXPECT_EQ(stl_practice::first_unique_char("aabb"), '\0');
}

TEST(UnorderedTest, IntersectionUnsorted) {
    auto r = stl_practice::intersection_unsorted({4, 9, 5}, {9, 4, 9, 8, 4});
    std::sort(r.begin(), r.end());
    EXPECT_EQ(r, (std::vector<int>{4, 9}));
}

// ---------- 容器适配器 ----------
TEST(AdaptorsTest, IsValidBrackets) {
    EXPECT_TRUE(stl_practice::is_valid_brackets("()[]{}"));
    EXPECT_TRUE(stl_practice::is_valid_brackets("{[]}"));
    EXPECT_TRUE(stl_practice::is_valid_brackets(""));
    EXPECT_FALSE(stl_practice::is_valid_brackets("(]"));
    EXPECT_FALSE(stl_practice::is_valid_brackets("([)]"));
    EXPECT_FALSE(stl_practice::is_valid_brackets("("));
}

TEST(AdaptorsTest, EvalRpn) {
    EXPECT_EQ(stl_practice::eval_rpn({"2", "1", "+", "3", "*"}), 9);
    EXPECT_EQ(stl_practice::eval_rpn({"4", "3", "-"}), 1);
    EXPECT_EQ(stl_practice::eval_rpn({"6", "2", "/"}), 3);
    EXPECT_EQ(stl_practice::eval_rpn({"5", "2", "/"}), 2); // 整数除法向零截断
}

TEST(AdaptorsTest, TopKLargest) {
    EXPECT_EQ(stl_practice::top_k_largest({3, 2, 1, 5, 6, 4}, 2), (std::vector<int>{6, 5}));
    EXPECT_EQ(stl_practice::top_k_largest({1, 2}, 0), (std::vector<int>{}));
    EXPECT_EQ(stl_practice::top_k_largest({3, 2, 1, 5, 6, 4}, 10),
              (std::vector<int>{6, 5, 4, 3, 2, 1}));
}

TEST(AdaptorsTest, TopKFrequent) {
    EXPECT_EQ(stl_practice::top_k_frequent({1, 1, 1, 2, 2, 3}, 2), (std::vector<int>{1, 2}));
    EXPECT_EQ(stl_practice::top_k_frequent({1}, 1), (std::vector<int>{1}));
    EXPECT_EQ(stl_practice::top_k_frequent({1, 2}, 0), (std::vector<int>{}));
}

// ---------- 算法 ----------
TEST(AlgorithmsTest, SumAll) {
    EXPECT_EQ(stl_practice::sum_all({1, 2, 3, 4}), 10);
    EXPECT_EQ(stl_practice::sum_all({}), 0);
}

TEST(AlgorithmsTest, SquareAll) {
    EXPECT_EQ(stl_practice::square_all({1, 2, 3}), (std::vector<int>{1, 4, 9}));
}

TEST(AlgorithmsTest, CountGreaterThan) {
    EXPECT_EQ(stl_practice::count_greater_than({1, 5, 3, 8, 2}, 3), 2);
}

TEST(AlgorithmsTest, FindFirstIndex) {
    EXPECT_EQ(stl_practice::find_first_index({10, 20, 30}, 20), 1);
    EXPECT_EQ(stl_practice::find_first_index({10, 20, 30}, 99), -1);
}

TEST(AlgorithmsTest, SortByAbs) {
    std::vector<int> v{-5, 3, -2, 1, -4};
    stl_practice::sort_by_abs(v);
    EXPECT_EQ(v, (std::vector<int>{-5, -4, 3, -2, 1}));
}

TEST(AlgorithmsTest, PartitionEvenFirst) {
    std::vector<int> v{1, 2, 3, 4, 5, 6};
    EXPECT_EQ(stl_practice::partition_even_first(v), 3);
    EXPECT_EQ(v, (std::vector<int>{2, 4, 6, 1, 3, 5}));
}

TEST(AlgorithmsTest, LowerBoundIndex) {
    EXPECT_EQ(stl_practice::lower_bound_index({1, 3, 5, 7}, 5), 2);
    EXPECT_EQ(stl_practice::lower_bound_index({1, 3, 5, 7}, 2), 1);
    EXPECT_EQ(stl_practice::lower_bound_index({1, 3, 5, 7}, 8), -1);
    EXPECT_EQ(stl_practice::lower_bound_index({}, 1), -1);
}

// ---------- 字符串 ----------
TEST(StringTest, ReverseString) {
    std::string s = "hello";
    stl_practice::reverse_string(s);
    EXPECT_EQ(s, "olleh");
}

TEST(StringTest, IsPalindrome) {
    EXPECT_TRUE(stl_practice::is_palindrome("A man, a plan, a canal: Panama"));
    EXPECT_TRUE(stl_practice::is_palindrome(""));
    EXPECT_FALSE(stl_practice::is_palindrome("race a car"));
}

TEST(StringTest, SplitWords) {
    EXPECT_EQ(stl_practice::split_words("the sky is blue"),
              (std::vector<std::string>{"the", "sky", "is", "blue"}));
    EXPECT_EQ(stl_practice::split_words("  hello   world  "),
              (std::vector<std::string>{"hello", "world"}));
}

TEST(StringTest, Trim) {
    EXPECT_EQ(stl_practice::trim("  hello world  "), "hello world");
    EXPECT_EQ(stl_practice::trim("   "), "");
    EXPECT_EQ(stl_practice::trim("no_trim"), "no_trim");
}

TEST(StringTest, LongestCommonPrefix) {
    EXPECT_EQ(stl_practice::longest_common_prefix({"flower", "flow", "flight"}), "fl");
    EXPECT_EQ(stl_practice::longest_common_prefix({"dog", "racecar", "car"}), "");
    EXPECT_EQ(stl_practice::longest_common_prefix({}), "");
}

// ---------- 智能指针 ----------
TEST(SmartPtrsTest, MakeUniqueInt) {
    auto p = stl_practice::make_unique_int(42);
    ASSERT_NE(p, nullptr);
    EXPECT_EQ(*p, 42);
}

TEST(SmartPtrsTest, AccessUniqueArray) {
    EXPECT_EQ(stl_practice::access_unique_array(5, 0), 1);
    EXPECT_EQ(stl_practice::access_unique_array(5, 4), 5);
    EXPECT_EQ(stl_practice::access_unique_array(5, 5), -1);
    EXPECT_EQ(stl_practice::access_unique_array(5, -1), -1);
    EXPECT_EQ(stl_practice::access_unique_array(0, 0), -1);
}

TEST(SmartPtrsTest, GetUseCount) {
    auto sp = std::make_shared<int>(10);
    EXPECT_EQ(stl_practice::get_use_count(sp), 1);
    {
        auto sp2 = sp;
        EXPECT_EQ(stl_practice::get_use_count(sp), 2);
    }
    EXPECT_EQ(stl_practice::get_use_count(sp), 1);
    std::shared_ptr<int> null;
    EXPECT_EQ(stl_practice::get_use_count(null), 0);
}

TEST(SmartPtrsTest, WeakPtrExpired) {
    std::weak_ptr<int> wp;
    {
        auto sp = std::make_shared<int>(5);
        wp = sp;
        EXPECT_FALSE(stl_practice::weak_ptr_expired(wp));
    }
    EXPECT_TRUE(stl_practice::weak_ptr_expired(wp));
}
