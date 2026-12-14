#include <stdlib.h>
/* Open-addressed hash table; capacity is kept at least twice numsSize. */
typedef struct { long long key; int value; int used; } Entry;
static unsigned long long hashKey(long long x){
    unsigned long long z=(unsigned long long)x;
    z^=z>>33; z*=0xff51afd7ed558ccdULL; z^=z>>33;
    z*=0xc4ceb9fe1a85ec53ULL; z^=z>>33; return z;
}
int* twoSum(int* nums,int numsSize,int target,int* returnSize){
    *returnSize=0;
    int cap=8;while(cap<numsSize*2)cap*=2;
    Entry* table=(Entry*)calloc((size_t)cap,sizeof(Entry));
    if(!table)return NULL;
    for(int i=0;i<numsSize;i++){
        long long need=(long long)target-nums[i];
        unsigned int slot=(unsigned int)(hashKey(need)&(unsigned long long)(cap-1));
        while(table[slot].used){
            if(table[slot].key==need){
                int* ans=(int*)malloc(2*sizeof(int));
                if(ans){ans[0]=table[slot].value;ans[1]=i;*returnSize=2;}
                free(table);return ans;
            }
            slot=(slot+1)&(cap-1);
        }
        long long key=nums[i];
        slot=(unsigned int)(hashKey(key)&(unsigned long long)(cap-1));
        while(table[slot].used)slot=(slot+1)&(cap-1);
        table[slot].used=1;table[slot].key=key;table[slot].value=i;
    }
    free(table);return NULL;
}
