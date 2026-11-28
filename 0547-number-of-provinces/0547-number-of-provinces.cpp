class Solution {
public:
    void dfs(int u,int n,vector<bool>& visited,vector<vector<int>>& isConnected){
        visited[u] = true;
        
        for(int neighbour = 0;neighbour<n;neighbour++){
            if(isConnected[u][neighbour] == 1 && !visited[neighbour]){
                dfs(neighbour,n,visited,isConnected);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<bool>visited(n,false);
        int compo = 0;
        for(int i=0;i<n;i++){
            if(! visited[i]){
                compo++;
                dfs(i,n,visited,isConnected);
            }
        }
        return compo;
    }
};