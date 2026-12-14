#include <stdlib.h>
static int compareInt(const void* a,const void* b){
    int x=*(const int*)a,y=*(const int*)b;
    return (x>y)-(x<y);
}
double findMedianSortedArrays(int* nums1,int nums1Size,int* nums2,int nums2Size){
    int n=nums1Size+nums2Size;
    if(n==0)return 0.0;
    int* all=(int*)malloc((size_t)n*sizeof(int));
    if(!all)return 0.0;
    for(int i=0;i<nums1Size;i++)all[i]=nums1[i];
    for(int i=0;i<nums2Size;i++)all[nums1Size+i]=nums2[i];
    qsort(all,(size_t)n,sizeof(int),compareInt);
    double ans=(n%2)?(double)all[n/2]:((double)all[n/2-1]+all[n/2])/2.0;
    free(all);return ans;
}
