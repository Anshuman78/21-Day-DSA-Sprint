#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

#include "../Day-02/0485_Max_Consecutive_Ones.cpp"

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
}
