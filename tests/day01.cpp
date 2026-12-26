#include <algorithm>
#include <cassert>
#include <iostream>
#include <numeric>
#include <vector>

#define Solution RunningSumSolution
#include "../Day-01/1480_Running_Sum.cpp"
#undef Solution

#define Solution PivotIndexSolution
#include "../Day-01/0724_Pivot_Index.cpp"
#undef Solution

#define Solution HighestAltitudeSolution
#include "../Day-01/1732_Highest_Altitude.cpp"
#undef Solution

static void check(const std::vector<int>& input) {
    auto nums = input;
    std::vector<int> expected;
    for (size_t i = 0; i < input.size(); ++i)
        expected.push_back(std::accumulate(input.begin(), input.begin() + i + 1, 0));
    assert(RunningSumSolution().runningSum(nums) == expected);

    int pivot = -1;
    for (size_t i = 0; i < input.size(); ++i) {
        int left = std::accumulate(input.begin(), input.begin() + i, 0);
        int right = std::accumulate(input.begin() + i + 1, input.end(), 0);
        if (left == right) {
            pivot = static_cast<int>(i);
            break;
        }
    }
    nums = input;
    assert(PivotIndexSolution().pivotIndex(nums) == pivot);

    int highest = std::max(0, *std::max_element(expected.begin(), expected.end()));
    nums = input;
    assert(HighestAltitudeSolution().largestAltitude(nums) == highest);
}

int main() {
    int cases = 0;
    for (int n = 1; n <= 6; ++n) {
        int possibilities = 1;
        for (int i = 0; i < n; ++i) possibilities *= 5;
        for (int code = 0; code < possibilities; ++code) {
            std::vector<int> input(n);
            int value = code;
            for (int& x : input) {
                x = (value % 5) - 2;
                value /= 5;
            }
            check(input);
            ++cases;
        }
    }
    check({1, 7, 3, 6, 5, 6});
    check({-5, 1, 5, 0, -7});
    cases += 2;
    std::cout << "All three Day 1 solutions passed " << cases << " arrays each.\n";
}
