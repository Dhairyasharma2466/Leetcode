class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int> final(2);
        int i=0,j=numbers.size()-1;
        while(i<j){
            if(numbers[i]+numbers[j]==target){
                final[0]=i+1;
                final[1]=j+1;
                break;
            }
            else if(numbers[i]+numbers[j]>target){
                j--;
            }
            else{
                i++;
            }
        }
        return final;
    }
};