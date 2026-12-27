#include <algorithm>
#include <vector>

using std::max;
using std::vector;

class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double maxSum = 0;
        double currentSum = 0;
        int start = 0;
        int end = k;

        for (int i = 0; i < end; i++) {
            currentSum += nums[i];
        }

        maxSum = currentSum;

        while (end < nums.size()) {
            currentSum = currentSum - nums[start] + nums[end];
            maxSum = max(maxSum, currentSum);
            start++, end++;
        }
        return maxSum/k;
    }
};
