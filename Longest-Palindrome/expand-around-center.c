#include <stdlib.h>
#include <string.h>
static void expand(const char* s,int n,int l,int r,int* start,int* best) {
    while(l>=0 && r<n && s[l]==s[r]) { --l; ++r; }
    int len=r-l-1;
    if(len>*best){*best=len;*start=l+1;}
}
char* longestPalindrome(char* s) {
    int n=(int)strlen(s), start=0, best=0;
    for(int i=0;i<n;i++){expand(s,n,i,i,&start,&best);expand(s,n,i,i+1,&start,&best);}
    char* out=(char*)malloc((size_t)best+1);
    if(!out)return NULL;
    memcpy(out,s+start,(size_t)best);out[best]='\\0';return out;
}
