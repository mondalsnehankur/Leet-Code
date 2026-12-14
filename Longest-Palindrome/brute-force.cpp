#include <string>
#include <algorithm>
using namespace std;
class Solution {
public:
    string longestPalindrome(string s) {
        string best;
        for (int i = 0; i < (int)s.size(); ++i)
            for (int j = i; j < (int)s.size(); ++j) {
                bool ok = true;
                for (int l = i, r = j; l < r; ++l, --r)
                    if (s[l] != s[r]) { ok = false; break; }
                if (ok && j - i + 1 > (int)best.size())
                    best = s.substr(i, j - i + 1);
            }
        return best;
    }
};
