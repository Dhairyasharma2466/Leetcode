class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m=matrix.size();
        int n=matrix[0].size();
        vector<int> final;
        int count=0;
        int minr=0,maxr=m-1,minc=0,maxc=n-1;
        while(count<n*m){
            for(int i=minc;i<=maxc&&count<n*m;i++){
                final.emplace_back(matrix[minr][i]);
                count++;
            }
            minr++;
            for(int i=minr;i<=maxr&&count<n*m;i++){
                final.emplace_back(matrix[i][maxc]);
                count++;
            }
            maxc--;
            for(int i=maxc;i>=minc&&count<n*m;i--){
                final.emplace_back(matrix[maxr][i]);
                count++;
            }
            maxr--;
            for(int i=maxr;i>=minr&&count<n*m;i--){
                final.emplace_back(matrix[i][minc]);
                count++;
            }
            minc++;
        }
        return final;
    }
};