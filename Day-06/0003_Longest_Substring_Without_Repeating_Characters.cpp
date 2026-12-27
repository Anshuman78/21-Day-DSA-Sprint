#include <algorithm>
#include <string>
#include <unordered_map>

using std::max;
using std::string;
using std::unordered_map;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> freq;
        int left = 0;
        int right = 0;
        int longest = 0;

        while (right < s.size()) {
            if (!freq.count(s[right])) {
                freq[s[right]] = 1;
                right++;
                longest = max(longest, right-left);
            }
            else {
                do {
                    freq.erase(s[left]);
                    left++;
                } while (freq.count(s[right]));
            }
        }
        return longest;
    }
};
