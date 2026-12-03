class Solution {
public:
    void dfs(int i,vector<bool>& visited,vector<vector<int>>& adj){
        visited[i] = true;
        vector<int>neighbour = adj[i];
        for(int v : neighbour){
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
        int count = 0;
        vector<bool>visited(n,false);
        for(int i=0;i<n;i++){
            if(! visited[i]){
                count++;
                dfs(i,visited,adj);
            }
        }
        return count;
    }
};