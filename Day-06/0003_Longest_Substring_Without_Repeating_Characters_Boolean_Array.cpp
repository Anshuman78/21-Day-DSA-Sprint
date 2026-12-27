#include <algorithm>
#include <string>

using std::max;
using std::string;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        bool seen[256] = {};
        int left = 0;
        int right = 0;
        int longest = 0;

        while (right < s.size()) {
            if (!seen[(unsigned char)s[right]]) {
                seen[(unsigned char)s[right]] = true;
                right++;
                longest = max(longest, right-left);
            }
            else {
                do {
                    seen[(unsigned char)s[left]] = false;
                    left++;
                } while (seen[(unsigned char)s[right]]);
            }
        }
        return longest;
    }
};
