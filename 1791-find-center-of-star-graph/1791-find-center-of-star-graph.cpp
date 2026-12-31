class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        vector<int> flag(n+1,0);
        for(int i=0;i<n;i++){
            for(int j=0;j<2;j++){
                flag[edges[i][j]-1]++;
            }
        }
        for(int i=0;i<n+1;i++){
            if(flag[i]==n){
                return i+1;
            }
        }
        return 0;
    }
};