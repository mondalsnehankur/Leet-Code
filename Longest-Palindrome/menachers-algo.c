#include <stdlib.h>
#include <string.h>
#include <limits.h>
char* longestPalindrome(char* s) {
    int n=(int)strlen(s);
    if(!n){char* e=(char*)malloc(1);if(e)e[0]='\\0';return e;}
    int m=2*n+3;
    char* t=(char*)malloc((size_t)m);
    int* p=(int*)calloc((size_t)m,sizeof(int));
    if(!t||!p){free(t);free(p);return NULL;}
    t[0]='^'; t[1]='#';
    for(int i=0;i<n;i++){t[2*i+2]=s[i];t[2*i+3]='#';}
    t[m-1]='$';
    int center=0,right=0,maxLen=0,centerIndex=0;
    for(int i=1;i<m-1;i++){
        int mirror=2*center-i;
        if(i<right){int v=right-i; p[i]=p[mirror]<v?p[mirror]:v;}
        while(t[i+p[i]+1]==t[i-p[i]-1])p[i]++;
        if(i+p[i]>right){center=i;right=i+p[i];}
        if(p[i]>maxLen){maxLen=p[i];centerIndex=i;}
    }
    int start=(centerIndex-maxLen)/2;
    char* out=(char*)malloc((size_t)maxLen+1);
    if(out){memcpy(out,s+start,(size_t)maxLen);out[maxLen]='\\0';}
    free(t);free(p);return out;
}
