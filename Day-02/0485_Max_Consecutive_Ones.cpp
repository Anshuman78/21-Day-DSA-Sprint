#include <algorithm>
#include <vector>
using std::max;
using std::vector;

// Time: O(n). Auxiliary space: O(1).
class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int current = 0;
        int longest = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == 1) {
                current++;
                longest = max(longest, current);
            }
            else {
                current = 0;
            }
        }
        return longest;
    }
};
