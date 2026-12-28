int maxDivScore(int* nums, int numsSize, int* divisors, int divisorsSize) {
    int n=divisorsSize;
    int m=numsSize;
    int max=-1;
    int idx=-1;
    for(int i=0;i<n;i++){
        int count=0;
        for(int j=0;j<m;j++){
            if(nums[j]%divisors[i]==0){
                count++;
            }
        }
        if(count>max){
            max=count;
            idx=i;
        }
        else if(count==max){
            if(divisors[idx]>divisors[i]){
                idx=i;
            }
        }
    }
    return divisors[idx];
}