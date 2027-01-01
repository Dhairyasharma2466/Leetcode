class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        for(int i=0;i<n;i++){
            nums1[i+m]=nums2[i];
        }
        int num=n+m-2;
        for(int i=1;i<=n+m-1;i++){
            int flag=1;
            for(int j=0;j<=num;j++){
                if(nums1[j]>nums1[j+1]){
                    int t=nums1[j];
                    nums1[j]=nums1[j+1];
                    nums1[j+1]=t;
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