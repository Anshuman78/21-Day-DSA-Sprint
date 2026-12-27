#include <algorithm>
#include <vector>

using std::max;
using std::vector;

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int current = nums[0];
        int best = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            current = max(current+nums[i], nums[i]);
            best = max(current, best);
        }

        return best;
    }
};
