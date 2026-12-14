#include <string>
using namespace std;
class Solution {
    void expand(const string& s,int l,int r,int& start,int& best) {
        while(l>=0 && r<(int)s.size() && s[l]==s[r]){--l;++r;}
        int len=r-l-1;
        if(len>best){best=len;start=l+1;}
    }
public:
    string longestPalindrome(string s) {
        int start=0,best=0;
        for(int i=0;i<(int)s.size();i++){expand(s,i,i,start,best);expand(s,i,i+1,start,best);}
        return s.substr(start,best);
    }
};
