#include <algorithm>
#include <array>
#include <cassert>
#include <cmath>
#include <iostream>
#include <limits>
#include <string>
#include <vector>

#include "../Day-06/0643_Maximum_Average_Subarray_I.cpp"

#define Solution VowelSolution
#include "../Day-06/1456_Maximum_Number_of_Vowels.cpp"
#undef Solution

#define Solution UniqueSubstringSolution
#include "../Day-06/0003_Longest_Substring_Without_Repeating_Characters.cpp"
#undef Solution

#define Solution UniqueSubstringArraySolution
#include "../Day-06/0003_Longest_Substring_Without_Repeating_Characters_Boolean_Array.cpp"
#undef Solution

static double referenceAverage(const std::vector<int>& nums, int k) {
    long long best = std::numeric_limits<long long>::lowest();
    for (size_t start = 0; start + k <= nums.size(); ++start) {
        long long sum = 0;
        for (size_t i = start; i < start + k; ++i)
            sum += nums[i];
        best = std::max(best, sum);
    }
    return static_cast<double>(best) / k;
}

static void checkAverage(std::vector<int> nums, int k) {
    const double expected = referenceAverage(nums, k);
    const double actual = Solution().findMaxAverage(nums, k);
    assert(std::abs(actual - expected) <= 1e-10);
}

static int referenceVowels(const std::string& s, int k) {
    const std::string vowels = "aeiou";
    int best = 0;
    for (size_t start = 0; start + k <= s.size(); ++start) {
        int count = 0;
        for (size_t i = start; i < start + k; ++i)
            if (vowels.find(s[i]) != std::string::npos)
                ++count;
        best = std::max(best, count);
    }
    return best;
}

static void checkVowels(const std::string& s, int k) {
    assert(VowelSolution().maxVowels(s, k) == referenceVowels(s, k));
}

static int referenceUniqueSubstring(const std::string& s) {
    int best = 0;
    for (size_t start = 0; start < s.size(); ++start) {
        std::array<bool, 256> used{};
        for (size_t end = start; end < s.size(); ++end) {
            const auto c = static_cast<unsigned char>(s[end]);
            if (used[c])
                break;
            used[c] = true;
            best = std::max(best, static_cast<int>(end - start + 1));
        }
    }
    return best;
}

static void checkUniqueSubstring(const std::string& s) {
    const int expected = referenceUniqueSubstring(s);
    assert(UniqueSubstringSolution().lengthOfLongestSubstring(s) == expected);
    assert(UniqueSubstringArraySolution().lengthOfLongestSubstring(s) == expected);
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
            for (int k = 1; k <= n; ++k) {
                checkAverage(nums, k);
                ++cases;
            }
        }
    }
    checkAverage({1, 12, -5, -6, 50, 3}, 4);
    checkAverage({5}, 1);
    checkAverage({-5, -2}, 2);
    checkAverage({-8, -3, -4}, 1);
    checkAverage({0, 0, 0}, 3);
    checkAverage({10000, -10000, 9999, -9998}, 3);
    checkAverage(std::vector<int>(100000, 10000), 100000);
    checkAverage(std::vector<int>(100000, -10000), 100000);
    cases += 8;
    std::cout << "Maximum Average Subarray I passed " << cases << " array-window pairs.\n";

    int vowelCases = 0;
    combinations = 1;
    const std::string alphabet = "abex";
    for (int n = 1; n <= 7; ++n) {
        combinations *= 4;
        for (int code = 0; code < combinations; ++code) {
            std::string s(n, 'a');
            int digits = code;
            for (int i = 0; i < n; ++i) {
                s[i] = alphabet[digits % 4];
                digits /= 4;
            }
            for (int k = 1; k <= n; ++k) {
                checkVowels(s, k);
                ++vowelCases;
            }
        }
    }
    checkVowels("abciiidef", 3);
    checkVowels("xyz", 2);
    checkVowels("aeiou", 3);
    checkVowels("u", 1);
    checkVowels("z", 1);
    checkVowels("abcdefghijklmnopqrstuvwxyz", 26);
    checkVowels(std::string(100000, 'a'), 100000);
    checkVowels(std::string(100000, 'z'), 100000);
    vowelCases += 8;
    std::cout << "Maximum Number of Vowels passed " << vowelCases << " string-window pairs.\n";

    int substringCases = 0;
    combinations = 1;
    const std::string chars = "abc ";
    for (int n = 0; n <= 8; ++n) {
        if (n > 0)
            combinations *= 4;
        for (int code = 0; code < combinations; ++code) {
            std::string s(n, 'a');
            int digits = code;
            for (int i = 0; i < n; ++i) {
                s[i] = chars[digits % 4];
                digits /= 4;
            }
            checkUniqueSubstring(s);
            ++substringCases;
        }
    }
    checkUniqueSubstring("abcabcbb");
    checkUniqueSubstring("bbbbb");
    checkUniqueSubstring("pwwkew");
    checkUniqueSubstring("abba");
    checkUniqueSubstring("abcaef");
    checkUniqueSubstring("aA1 !a");
    std::string printable;
    for (int c = 32; c <= 126; ++c)
        printable += static_cast<char>(c);
    checkUniqueSubstring(printable);
    checkUniqueSubstring(std::string(50000, 'x'));
    substringCases += 8;
    std::cout << "Longest Substring Without Repeating Characters (hash map and Boolean array) passed "
              << substringCases << " strings each.\n";
}
