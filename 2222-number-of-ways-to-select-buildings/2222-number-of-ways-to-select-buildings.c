long long numberOfWays(char* s) {
    // long long count=0;
    // int l=0;
    // while(s[l]!='\0'){
    //     l++;
    // }
    // int i=0;
    // while(i<l-2){
    //     int j=i+1;
    //     while(j<l-1){
    //         if(s[j]==s[i]){
    //             j++;
    //         }
    //         else{
    //             int k=j+1;
    //             while(k<l){
    //                 if(s[k]==s[j]){
    //                     k++;
    //                 }
    //                 else{
    //                     count++;
    //                     k++;
    //                 }
    //             }
    //             j++;
    //         }
    //     }
    //     i++;
    // }
    // return count;
    // TIME LIMIT EXCEED
    long long ways=0;
    int l=0;
    while(s[l]!='\0'){
        l++;
    }
    long long count1l=0,count1r=0,count0l=0,count0r=0;
    if(s[0]=='0'){
        count0l++;
    }
    else{
        count1l++;
    }
    for(int i=2;i<l;i++){
        if(s[i]=='0'){
            count0r++;
        }
        else{
            count1r++;
        }
    }
    for(int i=1;i<l-1;i++){
        if(s[i]=='1'){
            ways+=count0l*count0r;
            count1l++;
            if(s[i+1]=='1'){
                count1r--;
            }
            else{
                count0r--;
            }
        }
        else{
            ways+=count1l*count1r;
            count0l++;
            if(s[i+1]=='1'){
                count1r--;
            }
            else{
                count0r--;
            }
        }
    }
    return ways;
}