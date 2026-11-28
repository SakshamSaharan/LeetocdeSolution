class Solution {
public:
    void dfs(int u,vector<bool>& visited,vector<vector<int>>& adj){
        visited[u] = true;
        for(int &v : adj[u]){
            if(! visited[v]){
                dfs(v,visited,adj);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<vector<int>>adj(n);
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(isConnected[i][j] == 1 && i != j){
                    adj[i].push_back(j);
                }
            }
        }
        vector<bool>visited(n,false);
        int compo = 0;
        for(int i=0;i<n;i++){
            if(! visited[i]){
                compo++;
                dfs(i,visited,adj);
            }
        }
        return compo;
    }
};