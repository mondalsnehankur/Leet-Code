#include <stdlib.h>
int* twoSum(int* nums,int numsSize,int target,int* returnSize){
    *returnSize=0;
    for(int i=0;i<numsSize;i++)for(int j=i+1;j<numsSize;j++)
        if(nums[i]+nums[j]==target){
            int* ans=(int*)malloc(2*sizeof(int));
            if(!ans)return NULL;
            ans[0]=i;ans[1]=j;*returnSize=2;return ans;
        }
    return NULL;
}
