class Solution {
public:
    int fib(int n) {
        if(n==1||n==0){
            return n;
        }
        int f0=0,f1=1;
        int sum=0;
        for(int i=2;i<=n;i++){
            sum=f0+f1;
            f0=f1;
            f1=sum;
        }
        return sum;
    }
};