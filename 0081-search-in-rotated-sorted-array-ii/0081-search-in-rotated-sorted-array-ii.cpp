class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int n=nums.size();
        int i=0;
        while(i<n-1&&nums[i]<=nums[i+1]){
            i++;
        }
        int st1=0,l1=i,st2=i+1,l2=n-1;
        while(st1<=l1){
            int mid=(st1+l1)/2;
            if(nums[mid]==target){
                return true;
            }
            else if(nums[mid]>target){
                l1=mid-1;
            }
            else{
                st1=mid+1;
            }
        }
        while(st2<=l2){
            int mid=(st2+l2)/2;
            if(nums[mid]==target){
                return true;
            }
            else if(nums[mid]>target){
                l2=mid-1;
            }
            else{
                st2=mid+1;
            }
        }
        return false;

    }
};