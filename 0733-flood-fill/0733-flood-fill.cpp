class Solution {
public:
    void dfs(vector<vector<int>>& image,int sr,int sc,int color,int curr_color){
        int m = image.size();
        int n = image[0].size();

        if(sr < 0 || sc < 0 || sr >= m || sc >= n || image[sr][sc] != curr_color){
            return;
        }

        image[sr][sc] = color;
        dfs(image,sr-1,sc,color,curr_color);
        dfs(image,sr+1,sc,color,curr_color);
        dfs(image,sr,sc-1,color,curr_color);
        dfs(image,sr,sc+1,color,curr_color);
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        
        if(image[sr][sc] == color) return image;
        int curr_color = image[sr][sc];
        dfs(image,sr,sc,color,curr_color);
        return image;
    }
};