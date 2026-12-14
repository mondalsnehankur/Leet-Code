#include <string>
#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    string longestPalindrome(string s) {
        if(s.empty()) return "";
        string t="^#";
        for(char c:s){t+=c;t+='#';}
        t+='$';
        vector<int> p(t.size(),0);
        int center=0,right=0,maxLen=0,centerIndex=0;
        for(int i=1;i<(int)t.size()-1;i++){
            int mirror=2*center-i;
            if(i<right)p[i]=min(right-i,p[mirror]);
            while(t[i+p[i]+1]==t[i-p[i]-1])p[i]++;
            if(i+p[i]>right){center=i;right=i+p[i];}
            if(p[i]>maxLen){maxLen=p[i];centerIndex=i;}
        }
        int start=(centerIndex-maxLen)/2;
        return s.substr(start,maxLen);
    }
};
