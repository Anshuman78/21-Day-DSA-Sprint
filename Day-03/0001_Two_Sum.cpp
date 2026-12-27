#include <unordered_map>
#include <vector>

using std::unordered_map;
using std::vector;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> seen;
        for (int i = 0; i < nums.size(); i++) {
            int current = nums[i];
            int complement = target - current;
            if (seen.count(complement)) {
                return{seen[complement], i};
            }
            else {
                seen[nums[i]] = i;
            }
        }

        return {};
    }
};
