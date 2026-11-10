/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int s=0,flag=0,n=numsSize;*returnSize=0;
    int *r=(int*)(malloc(sizeof(int)*2));
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            s=nums[i]+nums[j];
            if(s==target){
                r[0]=i;r[1]=j;
                *returnSize = 2;
                return r;
            }        
        }
    }
    return r;
}