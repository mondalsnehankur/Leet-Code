#include <string>
#include <vector>
using namespace std;
class Solution {
public:
    string longestPalindrome(string s) {
        int n = (int)s.size();
        if (!n) return "";
        vector<vector<bool>> dp(n, vector<bool>(n, false));
        int start = 0, best = 1;
        for (int i=0;i<n;i++) dp[i][i]=true;
        for (int len=2;len<=n;len++)
            for (int i=0;i+len<=n;i++) {
                int j=i+len-1;
                if(s[i]==s[j] && (len==2 || dp[i+1][j-1])) {
                    dp[i][j]=true;
                    if(len>best){start=i;best=len;}
                }
            }
        return s.substr(start,best);
    }
};
