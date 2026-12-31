class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int num=nums.size()-2;
        for(int i=1;i<=nums.size()-1;i++){
            int flag=1;
            for(int j=0;j<=num;j++){
                if(nums[j]==0){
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
        return;
    }
};