class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> final(numRows);
        final[0].push_back(1);
        if(numRows>1){
        final[1].push_back(1);
        final[1].push_back(1);
        for(int i=2;i<numRows;i++){
            for(int j=0;j<=i;j++){
                if(j==0||j==i){
                    final[i].push_back(1);
                }
                else{
                    final[i].push_back(final[i-1][j]+final[i-1][j-1]);
                }
            }
        }
        }
        return final;
    }
};