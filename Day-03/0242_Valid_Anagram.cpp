#include <string>
#include <unordered_map>

using std::string;
using std::unordered_map;

class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> freq;

        if (t.size() != s.size()) {
            return false;
        }

        for (char c : s) {
            freq[c]++;
        }

        for (char c : t) {
            freq[c]--;
            if (freq[c] == -1) {
                return false;
            }
        }

        return true;
    }
};
