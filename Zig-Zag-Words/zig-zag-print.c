#include <stdlib.h>
#include <string.h>
char* convert(char* s,int numRows){
    int n=(int)strlen(s);
    if(numRows<=1 || numRows>=n){char* out=(char*)malloc((size_t)n+1);if(out)memcpy(out,s,(size_t)n+1);return out;}
    char* out=(char*)malloc((size_t)n+1);
    if(!out)return NULL;
    int cycle=2*numRows-2,k=0;
    for(int row=0;row<numRows;row++){
        for(int j=0;j+row<n;j+=cycle){
            out[k++]=s[j+row];
            int diagonal=j+cycle-row;
            if(row!=0 && row!=numRows-1 && diagonal<n)out[k++]=s[diagonal];
        }
    }
    out[k]='\0';return out;
}
