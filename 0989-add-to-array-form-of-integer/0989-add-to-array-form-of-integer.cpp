class Solution {
public:
    vector<int> addToArrayForm(vector<int>& num, int k) {
        vector<int> final;
        int n=num.size();
        int i=n-1;
        int carry=0;
        while(i>=0){
            int digit1=k%10;
            k=k/10;
            int digit2=num[i]+digit1+carry;
            carry=0;
            if(digit2>=10){
                digit2-=10;
                carry=1;
            }
            final.push_back(digit2);
            i--;
        }
        if(k!=0){
            while(k>0){
                int digit=(k%10)+carry;
                carry=0;
                if(digit>=10){
                    digit-=10;
                    carry=1;
                }
                k/=10;
                final.push_back(digit);
            }
        }
        if(carry==1){
            final.push_back(carry);
            carry=0;
        }
        for(auto it=final.begin(),bt=final.end()-1;it<=bt;it++,bt--){
            int t=*it;
            *it=*bt;
            *bt=t;
        }
        return final;
    }
};