class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n=nums.size();
        vector<int> flag(n,1);
        int ans;
        for(int i=0;i<n;i++){
            int count=0;
            if(flag[i]==1){
                flag[i]=0;
                for(int j=i;j<n;j++){
                    if(nums[i]==nums[j]){
                        count++;
                        flag[j]=0;
                    }
                }
                if(count>n/2){
                    ans=nums[i];
                }
            }
        }
        return ans;
    }
};