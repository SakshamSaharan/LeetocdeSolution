
class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        
        queue<pair<int, int>> q;
        int fresh = 0;
        
        // 1. Collect all initially rotten oranges and count fresh ones
        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {
                if (grid[r][c] == 2) {
                    q.push({r, c});
                } else if (grid[r][c] == 1) {
                    ++fresh;
                }
            }
        }
        
        // If there are no fresh oranges, 0 minutes are needed
        if (fresh == 0) return 0;
        
        int minutes = 0;
        int dirs[5] = {-1, 0, 1, 0, -1}; // 4-directional offsets
        
        // 2. Multi-source BFS
        while (!q.empty() && fresh > 0) {
            int sz = q.size();
            while (sz--) {
                auto [r, c] = q.front();
                q.pop();
                
                for (int d = 0; d < 4; ++d) {
                    int nr = r + dirs[d];
                    int nc = c + dirs[d + 1];
                    
                    if (nr >= 0 && nr < m && nc >= 0 && nc < n && grid[nr][nc] == 1) {
                        grid[nr][nc] = 2; // Mark as rotten
                        --fresh;
                        q.push({nr, nc});
                    }
                }
            }
            ++minutes;
        }
        
        return fresh == 0 ? minutes : -1;
    }
};