#include <stdlib.h>
#include <string.h>
int lengthOfLongestSubstring(char* s) {
    int last[256]; for(int i=0;i<256;i++) last[i]=-1;
    int left=0,best=0;
    for(int right=0;s[right]!='\0';right++){
        unsigned char c=(unsigned char)s[right];
        if(last[c]>=left) left=last[c]+1;
        last[c]=right;
        if(right-left+1>best)best=right-left+1;
    }
    return best;
}
