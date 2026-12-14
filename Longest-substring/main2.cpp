#include <string>
#include <unordered_set>
#include <algorithm>
using namespace std;
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int best=0;
        for(int i=0;i<(int)s.size();i++){
            unordered_set<char> seen;
            for(int j=i;j<(int)s.size();j++){
                if(seen.count(s[j]))break;
                seen.insert(s[j]);
                best=max(best,j-i+1);
            }
        }
        return best;
    }
};
