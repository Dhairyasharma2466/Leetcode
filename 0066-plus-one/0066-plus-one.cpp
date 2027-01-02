class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int carry=0;
        int n=digits.size();
        vector<int> final;
        int digit=digits[n-1]+1;
        if(digit>=10){
            carry=1;
            digit-=10;
        }
        final.push_back(digit);
        if(n>1){
            int i=n-2;
            while(i>=0&&carry==1){
                int d=digits[i]+carry;
                carry=0;
                if(d>=10){
                    d-=10;
                    carry=1;
                }
                final.push_back(d);
                i--;
            }
        if(i!=-1){
            while(i>=0){
                final.push_back(digits[i]);
                i--;
            }
        }
        }
        if(carry==1){
            final.push_back(1);
        }
        reverse(final.begin(),final.end());
        return final;
    }
};