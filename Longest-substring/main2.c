#include <string.h>
int lengthOfLongestSubstring(char* s) {
    int best=0,n=(int)strlen(s);
    for(int i=0;i<n;i++){
        int seen[256]={0};
        for(int j=i;j<n;j++){
            unsigned char c=(unsigned char)s[j];
            if(seen[c])break;
            seen[c]=1;
            if(j-i+1>best)best=j-i+1;
        }
    }
    return best;
}
