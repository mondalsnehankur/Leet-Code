#include <string>
#include <unordered_set>
#include <algorithm>
using namespace std;
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> chars;
        int left=0,best=0;
        for(int right=0;right<(int)s.size();right++){
            while(chars.count(s[right])) chars.erase(s[left++]);
            chars.insert(s[right]);
            best=max(best,right-left+1);
        }
        return best;
    }
};
