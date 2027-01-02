class Solution {
public:
    int findMin(vector<int>& nums) {
        int i=0;
    while(i<nums.size()){
        if(i>0&&nums[i]<nums[i-1]){
            return nums[i];
        }
        else{
            i++;
        }
    }
    return nums[0];
    }
};