#include <stdlib.h>
#include <string.h>
char* longestPalindrome(char* s) {
    int n = (int)strlen(s);
    if (n == 0) { char* e = (char*)malloc(1); if(e)e[0]='\\0'; return e; }
    unsigned char* dp = (unsigned char*)calloc((size_t)n*n, 1);
    if (!dp) return NULL;
    int start = 0, best = 1;
    for (int i=0;i<n;i++) dp[i*n+i]=1;
    for (int len=2;len<=n;len++) for(int i=0;i+len<=n;i++) {
        int j=i+len-1;
        if(s[i]==s[j] && (len==2 || dp[(i+1)*n+j-1])) {
            dp[i*n+j]=1;
            if(len>best){start=i;best=len;}
        }
    }
    char* out=(char*)malloc((size_t)best+1);
    if(out){memcpy(out,s+start,(size_t)best);out[best]='\\0';}
    free(dp); return out;
}
