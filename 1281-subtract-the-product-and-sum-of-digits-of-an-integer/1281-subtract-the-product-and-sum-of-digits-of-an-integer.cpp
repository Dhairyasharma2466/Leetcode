class Solution {
public:
    int subtractProductAndSum(int n) {
        int p=1,sum=0;
        int digit;
        while(n>0){
            digit=n%10;
            sum+=digit;
            p*=digit;
            n=n/10;
        }
        return p-sum;
    }
};