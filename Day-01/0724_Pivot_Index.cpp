#include <vector>
using std::vector;

// Time: O(n). Auxiliary space: O(1).
class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int total = 0;
        int left = 0;

        int n = nums.size();
        int sum = 0;
        int lsum = 0;

        for (int i = 0; i < n; i++) {
            sum += nums[i];
        }

        for (int i = 0; i < n; i++) {
            int rsum = 0;
            rsum = sum - nums[i] - lsum;
            if (rsum == lsum) {
                return i;
            }
            lsum += nums[i];
        }

        return -1;
    }
};
