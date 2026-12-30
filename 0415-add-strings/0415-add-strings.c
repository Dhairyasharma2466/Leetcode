char* addStrings(char* num1, char* num2) {
    int l1=0,l2=0;
        while(num1[l1]!='\0'){
            l1++;
        }
        while(num2[l2]!='\0'){
            l2++;
        }
        char* final;
        if(l1>=l2){
        final=(char*)malloc((l1+2)*1);
            int idx=l1;
            int i=l2-1;
            int carry=0;
            while(i>=0){
                int digit=num1[i+l1-l2]-'0'+num2[i]-'0'+carry;
                carry=0;
                if(digit>=10){
                    carry=1;
                    digit-=10;
                }
                final[idx]=digit+'0';
                idx--;
                i--;
            }
            if(i+l1-l2!=-1){
                int j=i+l1-l2;
                while(j>=0){
                    int digit=num1[j]-'0'+carry;
                    carry=0;
                    if(digit>=10){
                        carry=1;
                        digit=digit-10;
                    }
                    final[idx]=digit+'0';
                    idx--;
                    j--;
                }
            }
            if(carry==1){
                final[idx]=carry+'0';
                idx--;
                final[l1+1]='\0';
            }
            if(idx!=-1){
                for(int i=0;i<l1;i++){
                    final[i]=final[i+1];
                }
                final[l1]='\0';
            }
        }
        else{
            final=(char*)malloc((l2+2)*1);
            int idx=l2;
            int i=l1-1;
            int carry=0;
            while(i>=0){
                int digit=num1[i]-'0'+num2[i+l2-l1]-'0'+carry;
                carry=0;
                if(digit>=10){
                    carry=1;
                    digit-=10;
                }
                final[idx]=digit+'0';
                idx--;
                i--;
            }
            if(i+l2-l1!=-1){
                int j=i+l2-l1;
                while(j>=0){
                    int digit=num2[j]-'0'+carry;
                    carry=0;
                    if(digit>=10){
                        carry=1;
                        digit=digit-10;
                    }
                    final[idx]=digit+'0';
                    idx--;
                    j--;
                }
            }
            if(carry==1){
                final[idx]=carry+'0';
                idx--;
                final[l2+1]='\0';
            }
            if(idx!=-1){
                for(int i=0;i<l2;i++){
                    final[i]=final[i+1];
                }
                final[l2]='\0';
            }
        }
        return final;
}