class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n=nums.size();
        int sum;
        int min=INT_MAX;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                for(int k=j+1;k<n;k++){
                    int s=nums[i]+nums[j]+nums[k];
                    int diff;
                    if(s>=target){
                        diff=s-target;
                    }
                    else{
                        diff=target-s;
                    }
                    if(diff<min){
                        min=diff;
                        sum=s;
                    }
                }
            }
        }
        return sum;
    }
};