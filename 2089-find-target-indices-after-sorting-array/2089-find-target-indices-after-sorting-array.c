/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* targetIndices(int* nums, int numsSize, int target, int* returnSize) {
    int n=numsSize;
    int num=n-2;
    for(int i=1;i<=n-1;i++){
        int flag=1;
        for(int j=0;j<=num;j++){
            if(nums[j]>nums[j+1]){
                int t=nums[j];
                nums[j]=nums[j+1];
                nums[j+1]=t;
                flag=0;
            }
        }
        if(flag==1){
            break;
        }
        num--;
    }
    *returnSize=n;
    int idx=0;
    int *final=(int*)malloc(*returnSize*4);
    for(int i=0;i<n;i++){
        if(nums[i]>target){
            break;
        }
        else if(nums[i]==target){
            final[idx]=i;
            idx++;
        }
    }
    *returnSize=idx;
    return final;
}