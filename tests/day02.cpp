#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

#include "../Day-02/0485_Max_Consecutive_Ones.cpp"

#define Solution StockSolution
#include "../Day-02/0121_Best_Time_to_Buy_and_Sell_Stock.cpp"
#undef Solution

#define Solution SubarraySolution
#include "../Day-02/0053_Maximum_Subarray.cpp"
#undef Solution

static int reference(const std::vector<int>& nums) {
    int best = 0;
    for (size_t start = 0; start < nums.size(); ++start) {
        int length = 0;
        for (size_t i = start; i < nums.size() && nums[i] == 1; ++i)
            ++length;
        best = std::max(best, length);
    }
    return best;
}

static int referenceProfit(const std::vector<int>& prices) {
    int best = 0;
    for (size_t buy = 0; buy < prices.size(); ++buy)
        for (size_t sell = buy + 1; sell < prices.size(); ++sell)
            best = std::max(best, prices[sell] - prices[buy]);
    return best;
}

static int referenceSubarray(const std::vector<int>& nums) {
    int best = nums[0];
    for (size_t start = 0; start < nums.size(); ++start) {
        int sum = 0;
        for (size_t end = start; end < nums.size(); ++end) {
            sum += nums[end];
            best = std::max(best, sum);
        }
    }
    return best;
}

int main() {
    int cases = 0;
    for (int n = 1; n <= 16; ++n) {
        for (int mask = 0; mask < (1 << n); ++mask) {
            std::vector<int> nums(n);
            for (int i = 0; i < n; ++i)
                nums[i] = (mask >> i) & 1;
            int expected = reference(nums);
            assert(Solution().findMaxConsecutiveOnes(nums) == expected);
            ++cases;
        }
    }
    std::cout << "Max Consecutive Ones passed " << cases << " binary arrays.\n";

    int stockCases = 0;
    int combinations = 1;
    for (int n = 1; n <= 7; ++n) {
        combinations *= 5;
        for (int code = 0; code < combinations; ++code) {
            std::vector<int> prices(n);
            int digits = code;
            for (int i = 0; i < n; ++i) {
                prices[i] = digits % 5;
                digits /= 5;
            }
            assert(StockSolution().maxProfit(prices) == referenceProfit(prices));
            ++stockCases;
        }
    }
    for (auto prices : std::vector<std::vector<int>>{
             {7, 1, 5, 3, 6, 4}, {7, 6, 4, 3, 1}, {2, 5, 4},
             {5, 2, 8, 3, 9}, {0, 10000}, {10000, 0}, {9, 1, 3}}) {
        assert(StockSolution().maxProfit(prices) == referenceProfit(prices));
        ++stockCases;
    }
    std::cout << "Best Time to Buy and Sell Stock passed " << stockCases << " arrays.\n";

    int subarrayCases = 0;
    combinations = 1;
    for (int n = 1; n <= 7; ++n) {
        combinations *= 5;
        for (int code = 0; code < combinations; ++code) {
            std::vector<int> nums(n);
            int digits = code;
            for (int i = 0; i < n; ++i) {
                nums[i] = digits % 5 - 2;
                digits /= 5;
            }
            assert(SubarraySolution().maxSubArray(nums) == referenceSubarray(nums));
            ++subarrayCases;
        }
    }
    for (auto nums : std::vector<std::vector<int>>{
             {-2, 1, -3, 4, -1, 2, 1, -5, 4}, {5}, {-5}, {0},
             {2, -5, 4, 3}, {-5, -2, -8}, {10000, -10000, 10000, 10000},
             {1, 2, 3, 4}}) {
        assert(SubarraySolution().maxSubArray(nums) == referenceSubarray(nums));
        ++subarrayCases;
    }
    std::cout << "Maximum Subarray passed " << subarrayCases << " arrays.\n";
}
