class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> final(n,vector<int>(n));
        int count=0;
        int minr=0,maxr=n-1,minc=0,maxc=n-1;
        while(count<n*n){
            for(int i=minc;i<=maxc&&count<n*n;i++){
                final[minr][i]=count+1;
                count++;
            }
            minr++;
            for(int i=minr;i<=maxr&&count<n*n;i++){
                final[i][maxc]=count+1;
                count++;
            }
            maxc--;
            for(int i=maxc;i>=minc&&count<n*n;i--){
                final[maxr][i]=count+1;
                count++;
            }
            maxr--;
            for(int i=maxr;i>=minr&&count<n*n;i--){
                final[i][minc]=count+1;
                count++;
            }
            minc++;
        }
        return final;
    }
};