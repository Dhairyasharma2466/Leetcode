class Solution {
public:
    int trailingZeroes(int n) {
         int count=0;
    for(int i=1;i<=n;i++){
        if(i%5==0){
            int j=i;
            while(j%5==0){
                count++;
                j=j/5;
            }
        }
    }
    return count;
    }
};