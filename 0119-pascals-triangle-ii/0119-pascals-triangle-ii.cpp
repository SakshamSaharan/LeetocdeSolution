class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<vector<int>>ans;
        ans.push_back({1});
        for(int i=1;i<rowIndex+1;i++){
            vector<int>temp;
            temp.push_back(1);
            for(int j=0;j<i-1;j++){
                temp.push_back(ans[i-1][j] + ans[i-1][j+1]);
            }
            temp.push_back(1);
            ans.push_back(temp);
        }
        return ans[rowIndex];
    }
};