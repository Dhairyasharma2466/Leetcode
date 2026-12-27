int search(int* nums, int numsSize, int target) {   
    int n=numsSize;
    int start=0,end=n-1;
    while(start<=end){
        int mid=(start+end)/2;
        if(nums[mid]==target){
            return mid;
        }
        else if(nums[mid]>target){
            if(nums[mid]>=nums[start]){
                if(target<nums[start]){
                    start=mid+1;
                }
                else{
                    end=mid-1;
                }
            }
            else{
                end=mid-1;
            }
        }
        else{
            if(nums[mid]>=nums[start]){
                start=mid+1;
            }
            else{
                if(target<=nums[end]){
                    start=mid+1;
                }
                else{
                    end=mid-1;
                }
            }
        }
    }
    return -1;
}