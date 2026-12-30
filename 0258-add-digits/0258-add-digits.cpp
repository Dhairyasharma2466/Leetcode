class Solution {
public:
    int addDigits(int num) {
     if(num<=9){
        return num;
     }
     while(num>=10){
        int sum=0;
        int digit;
        int n=num;
        while(n>0){
            digit=n%10;
            sum+=digit;
            n=n/10;
        }
        num=sum;
     }   
     return num;
    }
};