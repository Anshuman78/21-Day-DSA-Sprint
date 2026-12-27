#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>
#include <vector>

#include "../Day-05/0344_Reverse_String.cpp"

#define Solution PalindromeSolution
#include "../Day-05/0125_Valid_Palindrome.cpp"
#undef Solution

#define Solution SortedTwoSumSolution
#include "../Day-05/0167_Two_Sum_II.cpp"
#undef Solution

static void checkReverseString(std::vector<char> s) {
    auto expected = s;
    std::reverse(expected.begin(), expected.end());
    Solution().reverseString(s);
    assert(s == expected);
}

static bool referencePalindrome(const std::string& s) {
    std::string clean;
    for (char c : s) {
        if (c >= 'A' && c <= 'Z')
            clean += static_cast<char>(c - 'A' + 'a');
        else if ((c >= 'a' && c <= 'z') || (c >= '0' && c <= '9'))
            clean += c;
    }
    auto reversed = clean;
    std::reverse(reversed.begin(), reversed.end());
    return reversed == clean;
}

static bool referenceHasPair(const std::vector<int>& nums, int target) {
    for (size_t i = 0; i < nums.size(); ++i)
        for (size_t j = i + 1; j < nums.size(); ++j)
            if (nums[i] + nums[j] == target)
                return true;
    return false;
}

static void checkSortedTwoSum(std::vector<int> nums, int target) {
    const bool found = referenceHasPair(nums, target);
    const auto result = SortedTwoSumSolution().twoSum(nums, target);
    if (!found) {
        assert(result.empty());
        return;
    }
    assert(result.size() == 2);
    assert(result[0] >= 1 && result[0] < result[1]);
    assert(static_cast<size_t>(result[1]) <= nums.size());
    assert(nums[result[0] - 1] + nums[result[1] - 1] == target);
}

static void enumerateSorted(std::vector<int>& nums, int minValue, int& cases) {
    if (nums.size() >= 2) {
        for (int target = -4; target <= 4; ++target) {
            checkSortedTwoSum(nums, target);
            ++cases;
        }
    }
    if (nums.size() == 8)
        return;
    for (int x = minValue; x <= 2; ++x) {
        nums.push_back(x);
        enumerateSorted(nums, x, cases);
        nums.pop_back();
    }
}

int main() {
    int cases = 0;
    int combinations = 1;
    for (int n = 1; n <= 10; ++n) {
        combinations *= 3;
        for (int code = 0; code < combinations; ++code) {
            std::vector<char> s(n);
            int digits = code;
            for (int i = 0; i < n; ++i) {
                s[i] = static_cast<char>('a' + digits % 3);
                digits /= 3;
            }
            checkReverseString(s);
            ++cases;
        }
    }
    for (auto s : std::vector<std::vector<char>>{
             {'h', 'e', 'l', 'l', 'o'}, {'H', 'a', 'n', 'n', 'a', 'h'},
             {'x'}, {'a', 'b'}, {'a', 'a', 'a'}, {' ', '!', 'A', '?'}}) {
        checkReverseString(s);
        ++cases;
    }
    std::cout << "Reverse String passed " << cases << " character arrays.\n";

    int palindromeCases = 0;
    combinations = 1;
    const std::string alphabet = "aAb0! ";
    for (int n = 1; n <= 7; ++n) {
        combinations *= 6;
        for (int code = 0; code < combinations; ++code) {
            std::string s(n, 'a');
            int digits = code;
            for (int i = 0; i < n; ++i) {
                s[i] = alphabet[digits % 6];
                digits /= 6;
            }
            assert(PalindromeSolution().isPalindrome(s) == referencePalindrome(s));
            ++palindromeCases;
        }
    }
    for (const std::string& s : std::vector<std::string>{
             "A man, a plan, a canal: Panama", "race a car", "! , .", "A1, 1a",
             "0P", "A, b!a", "x", "ab!a"}) {
        assert(PalindromeSolution().isPalindrome(s) == referencePalindrome(s));
        ++palindromeCases;
    }
    std::cout << "Valid Palindrome passed " << palindromeCases << " strings.\n";

    int pairCases = 0;
    std::vector<int> sorted;
    enumerateSorted(sorted, -2, pairCases);
    checkSortedTwoSum({-3, 1, 2, 4, 7, 10}, 6);
    checkSortedTwoSum({1, 2, 4, 10}, 6);
    checkSortedTwoSum({2, 7, 11, 15}, 9);
    checkSortedTwoSum({3, 3}, 6);
    checkSortedTwoSum({-1000, 0, 1000}, 0);
    checkSortedTwoSum({-1000, -1, 0, 1000}, 999);
    checkSortedTwoSum({1, 2, 3}, 1000);
    checkSortedTwoSum(std::vector<int>(30000, 0), 0);
    pairCases += 8;
    std::cout << "Two Sum II passed " << pairCases << " sorted array-target pairs.\n";
}
