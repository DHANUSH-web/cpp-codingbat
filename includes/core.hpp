#pragma once

#ifndef CXX_CODINGBAT_INCLUDES_CORE_HPP
#define CXX_CODINGBAT_INCLUDES_CORE_HPP

#include <cstdlib>
#include <string>
#include <vector>

#define AND &&
#define OR ||

int tea_party(const int tea, const int candy);
std::string fizz_string(const std::string str);
std::string fizz_string2(const int n);
bool two_as_one(const int a, const int b, const int c);
int sum67(std::vector<int> nums);
bool has22(const std::vector<int> nums);
bool lucky13(const std::vector<int> nums);
bool sum28(const std::vector<int> nums);
bool more14(const std::vector<int> nums);
std::vector<int> fizz_array(const int n);
bool only14(const std::vector<int> nums);
std::vector<std::string> fizz_array2(const int in);
bool no14(const std::vector<int> nums);
bool is_everywhere(const std::vector<int> nums, const int val);
bool either24(const std::vector<int> nums);
int match_up(const std::vector<int> nums1, const std::vector<int> nums2);
bool has77(const std::vector<int> nums);
bool has12(const std::vector<int> nums);
bool mod_three(const std::vector<int> nums);
bool have_three(const std::vector<int> nums);
bool two_two(const std::vector<int> nums);
bool same_ends(const std::vector<int> nums, int len);
bool triple_up(const std::vector<int> nums);
std::vector<int> fizz_array3(const int start, const int end);
std::vector<int> shift_left(std::vector<int> nums);
std::vector<int> ten_run(std::vector<int> nums);
std::vector<int> pre4(std::vector<int> nums);
std::vector<int> post4(std::vector<int> nums);
std::vector<int> not_alone(std::vector<int> nums, int val);
std::vector<int> zero_front(std::vector<int> nums);
std::vector<int> without_ten(std::vector<int> nums);

#endif // CXX_CODINGBAT_INCLUDES_CORE_HPP
