class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        vector<pair<int,int>>storezero;
        int m = matrix.size();
        int n = matrix[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(matrix[i][j] == 0){
                    storezero.push_back({i,j});
                }
            }
        }
        for(int i=0;i<storezero.size();i++){
            int row = storezero[i].first;
            int col = storezero[i].second;
            for(int j=0;j<n;j++){
                matrix[row][j] = 0;
            }
            for(int j=0;j<m;j++){
                matrix[j][col] = 0;
            }
        }
   
    }
};