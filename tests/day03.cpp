#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>
#include <vector>

#include "../Day-03/0217_Contains_Duplicate.cpp"

#define Solution TwoSumSolution
#include "../Day-03/0001_Two_Sum.cpp"
#undef Solution

#define Solution AnagramSolution
#include "../Day-03/0242_Valid_Anagram.cpp"
#undef Solution

static bool referenceDuplicate(const std::vector<int>& nums) {
    for (size_t i = 0; i < nums.size(); ++i)
        for (size_t j = i + 1; j < nums.size(); ++j)
            if (nums[i] == nums[j])
                return true;
    return false;
}

static bool hasPair(const std::vector<int>& nums, int target) {
    for (size_t i = 0; i < nums.size(); ++i)
        for (size_t j = i + 1; j < nums.size(); ++j)
            if (static_cast<long long>(nums[i]) + nums[j] == target)
                return true;
    return false;
}

static void checkTwoSum(std::vector<int> nums, int target) {
    const bool expected = hasPair(nums, target);
    const auto result = TwoSumSolution().twoSum(nums, target);
    if (!expected) {
        assert(result.empty());
        return;
    }
    assert(result.size() == 2);
    assert(result[0] >= 0 && result[1] >= 0);
    assert(static_cast<size_t>(result[0]) < nums.size());
    assert(static_cast<size_t>(result[1]) < nums.size());
    assert(result[0] != result[1]);
    assert(static_cast<long long>(nums[result[0]]) + nums[result[1]] == target);
}

static bool referenceAnagram(std::string s, std::string t) {
    std::sort(s.begin(), s.end());
    std::sort(t.begin(), t.end());
    return s == t;
}

int main() {
    int cases = 0;
    int combinations = 1;
    for (int n = 1; n <= 7; ++n) {
        combinations *= 5;
        for (int code = 0; code < combinations; ++code) {
            std::vector<int> nums(n);
            int digits = code;
            for (int i = 0; i < n; ++i) {
                nums[i] = digits % 5 - 2;
                digits /= 5;
            }
            assert(Solution().containsDuplicate(nums) == referenceDuplicate(nums));
            ++cases;
        }
    }
    for (auto nums : std::vector<std::vector<int>>{
             {1, 2, 3, 1}, {1, 2, 3, 4}, {7}, {0, 0},
             {-1000000000, 1000000000, -1000000000},
             {-1000000000, 0, 1000000000}}) {
        assert(Solution().containsDuplicate(nums) == referenceDuplicate(nums));
        ++cases;
    }
    std::cout << "Contains Duplicate passed " << cases << " arrays.\n";

    int twoSumCases = 0;
    combinations = 5;
    for (int n = 2; n <= 6; ++n) {
        combinations *= 5;
        for (int code = 0; code < combinations; ++code) {
            std::vector<int> nums(n);
            int digits = code;
            for (int i = 0; i < n; ++i) {
                nums[i] = digits % 5 - 2;
                digits /= 5;
            }
            for (int target = -4; target <= 4; ++target) {
                checkTwoSum(nums, target);
                ++twoSumCases;
            }
        }
    }
    checkTwoSum({2, 7, 11, 15}, 9);
    checkTwoSum({3, 2, 4}, 6);
    checkTwoSum({3, 3}, 6);
    checkTwoSum({0, 4, 3, 0}, 0);
    checkTwoSum({-1000000000, 1000000000}, 0);
    checkTwoSum({1000000000, -1000000000}, -1000000000);
    checkTwoSum({-1000000000, 1000000000}, 1000000000);
    twoSumCases += 7;
    std::cout << "Two Sum passed " << twoSumCases << " array-target pairs.\n";

    std::vector<std::string> words;
    combinations = 1;
    for (int n = 1; n <= 5; ++n) {
        combinations *= 3;
        for (int code = 0; code < combinations; ++code) {
            std::string word(n, 'a');
            int digits = code;
            for (int i = 0; i < n; ++i) {
                word[i] = static_cast<char>('a' + digits % 3);
                digits /= 3;
            }
            words.push_back(word);
        }
    }
    int anagramCases = 0;
    for (const auto& s : words)
        for (const auto& t : words) {
            assert(AnagramSolution().isAnagram(s, t) == referenceAnagram(s, t));
            ++anagramCases;
        }
    for (const auto& pair : std::vector<std::pair<std::string, std::string>>{
             {"listen", "silent"}, {"rat", "car"}, {"aabb", "abbb"},
             {"aabbc", "abcab"}, {"z", "z"}, {"a", "z"},
             {"abcdefghijklmnopqrstuvwxyz", "zyxwvutsrqponmlkjihgfedcba"},
             {"zzzzzz", "zzzzzz"}}) {
        assert(AnagramSolution().isAnagram(pair.first, pair.second) == referenceAnagram(pair.first, pair.second));
        ++anagramCases;
    }
    std::cout << "Valid Anagram passed " << anagramCases << " string pairs.\n";
}
