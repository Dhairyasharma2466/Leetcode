class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n=nums.size();
        int i=n-2;
        while(i>=0&&nums[i]>=nums[i+1]){
            i--;
        }
        if(i>=0){
            int j=n-1;
            while(nums[j]<=nums[i]){
                j--;
            }
            int t=nums[i];
            nums[i]=nums[j];
            nums[j]=t;
        }
        for(int si=i+1,li=n-1;si<=li;si++,li--){
            int t=nums[si];
            nums[si]=nums[li];
            nums[li]=t;
        }
        return;
    }
};