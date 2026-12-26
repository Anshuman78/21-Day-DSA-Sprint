#include <vector>
using std::vector;

// Time: O(n). Auxiliary space: O(1).
class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int altitude = 0;
        int sum = 0;
        for (int x : gain) {

            sum += x;
            if (altitude < sum) {
                altitude = sum;
            }
        }
        return altitude;
    }
};
