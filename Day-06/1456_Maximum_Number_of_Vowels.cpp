#include <algorithm>
#include <string>

using std::max;
using std::string;

class Solution {
public:
    bool isVowel(char c) {
        if (c == 'a' || c == 'e' || c == 'i'
        || c == 'o' || c == 'u') {
            return true;
        }
        return false;
    }

    int maxVowels(string s, int k) {
        int currentVowel = 0;

        for (int i = 0; i < k; i++) {
            if (isVowel(s[i])) {
                currentVowel++;
            }
        }

        int maxVowel = currentVowel;

        for (int i = k; i < s.size(); i++) {
            if(isVowel(s[i-k])) {
                currentVowel--;
            }
            if(isVowel(s[i])) {
                currentVowel++;
            }
            maxVowel = max(maxVowel, currentVowel);
        }
        return maxVowel;
    }
};
