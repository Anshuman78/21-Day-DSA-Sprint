#include <algorithm>
#include <cassert>
#include <iostream>
#include <set>
#include <vector>

#include "../Day-04/0283_Move_Zeroes.cpp"

#define Solution RemoveDuplicatesSolution
#include "../Day-04/0026_Remove_Duplicates_from_Sorted_Array.cpp"
#undef Solution

#define Solution RemoveElementSolution
#include "../Day-04/0027_Remove_Element.cpp"
#undef Solution

static std::vector<int> referenceMoveZeroes(const std::vector<int>& nums) {
    std::vector<int> expected;
    for (int x : nums)
        if (x != 0)
            expected.push_back(x);
    expected.resize(nums.size(), 0);
    return expected;
}

static void checkMoveZeroes(std::vector<int> nums) {
    const auto expected = referenceMoveZeroes(nums);
    Solution().moveZeroes(nums);
    assert(nums == expected);
}

static void checkRemoveDuplicates(std::vector<int> nums) {
    const std::set<int> unique(nums.begin(), nums.end());
    const std::vector<int> expected(unique.begin(), unique.end());
    const int k = RemoveDuplicatesSolution().removeDuplicates(nums);
    assert(k == static_cast<int>(expected.size()));
    assert(nums.size() >= expected.size());
    assert(std::equal(expected.begin(), expected.end(), nums.begin()));
}

static void enumerateSorted(std::vector<int>& nums, int minValue, int& cases) {
    if (!nums.empty()) {
        checkRemoveDuplicates(nums);
        ++cases;
    }
    if (nums.size() == 10)
        return;
    for (int x = minValue; x <= 2; ++x) {
        nums.push_back(x);
        enumerateSorted(nums, x, cases);
        nums.pop_back();
    }
}

static void checkRemoveElement(std::vector<int> nums, int val) {
    auto expected = nums;
    expected.erase(std::remove(expected.begin(), expected.end(), val), expected.end());
    const int k = RemoveElementSolution().removeElement(nums, val);
    assert(k == static_cast<int>(expected.size()));
    assert(nums.size() >= expected.size());
    // The student's compaction is stable, so verify the full retained prefix in order.
    assert(std::equal(expected.begin(), expected.end(), nums.begin()));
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
            checkMoveZeroes(nums);
            ++cases;
        }
    }
    for (auto nums : std::vector<std::vector<int>>{
             {0, 1, 0, 3, 12}, {0, 4, 0, 2, 0, 7}, {0},
             {5}, {4, 3, 2, 1}, {0, 0, 0}}) {
        checkMoveZeroes(nums);
        ++cases;
    }
    std::cout << "Move Zeroes passed " << cases << " arrays.\n";

    int duplicateCases = 0;
    std::vector<int> sorted;
    enumerateSorted(sorted, -2, duplicateCases);
    for (auto nums : std::vector<std::vector<int>>{
             {7, 7, 7, 7}, {1, 1, 2, 2, 3}, {-100, -100, 0, 100, 100},
             {4}, {1, 2, 3, 4}, std::vector<int>(30000, 7)}) {
        checkRemoveDuplicates(nums);
        ++duplicateCases;
    }
    std::cout << "Remove Duplicates from Sorted Array passed " << duplicateCases << " arrays.\n";

    int removeCases = 0;
    combinations = 1;
    for (int n = 0; n <= 7; ++n) {
        if (n > 0)
            combinations *= 5;
        for (int code = 0; code < combinations; ++code) {
            std::vector<int> nums(n);
            int digits = code;
            for (int i = 0; i < n; ++i) {
                nums[i] = digits % 5;
                digits /= 5;
            }
            for (int val = 0; val <= 5; ++val) {
                checkRemoveElement(nums, val);
                ++removeCases;
            }
        }
    }
    checkRemoveElement({}, 1);
    checkRemoveElement({3, 3, 3}, 3);
    checkRemoveElement({1, 2, 3}, 4);
    checkRemoveElement({0, 1, 2, 2, 3, 0, 4, 2}, 2);
    checkRemoveElement({50, 0, 50}, 50);
    checkRemoveElement({0, 50}, 100);
    removeCases += 6;
    std::cout << "Remove Element passed " << removeCases << " array-value pairs.\n";
}
