class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n=nums.size();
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
    return;
    }
};