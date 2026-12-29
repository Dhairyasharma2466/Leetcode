int maximumWealth(int** accounts, int accountsSize, int* accountsColSize) {
    int n=accountsSize;
    int m=*accountsColSize;
    int max=INT_MIN;
    for(int i=0;i<n;i++){
        int sum=0;
        for(int j=0;j<m;j++){
            sum+=accounts[i][j];
        }
        if(sum>max){
            max=sum;
        }
    }
    return max;
}