class Solution {
public:
    int findMin(vector<int>& nums) {
        int n=nums.size();
        int i=0;
        while(i<n-1){
            if(nums[i]>nums[i+1]){
                return nums[i+1];
            }
            i++;
        }
        return nums[0];
    }
};