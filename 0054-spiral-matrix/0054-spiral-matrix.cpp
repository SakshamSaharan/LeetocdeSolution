class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        int sc = 0,ec = n-1;
        int sr = 0,er = m-1;
        vector<int>ans;
        while(ec >= sc && er >= sr){
            for(int i=sc;i<=ec;i++){
                ans.push_back(matrix[sr][i]);
            }
            for(int i=sr+1;i<=er;i++){
                ans.push_back(matrix[i][ec]);
            }
            for(int i=ec-1;i>=sc;i--){
                if(sr == er) break;
                ans.push_back(matrix[er][i]);
            }
            for(int i=er-1;i>sr;i--){
                if(sc == ec) break;
                ans.push_back(matrix[i][sc]);
            }
            sr += 1;
            er -= 1;
            sc += 1;
            ec -= 1;
        }
        return ans;
    }
};