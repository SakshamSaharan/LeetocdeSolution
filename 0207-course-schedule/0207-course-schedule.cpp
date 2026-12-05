class Solution {
public:
    bool dfs(int i,vector<vector<int>>& adj,vector<bool>& visited,vector<bool>& parent){
        visited[i] = true;
        parent[i] = true;

        for(int v : adj[i]){
            if(! visited[v]){
                if(dfs(v,adj,visited,parent)) return true;
            }
            else{
                if(parent[v]) return true;
            }
        }

        parent[i] = false;
        return false;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int n = numCourses;
        vector<vector<int>>adj(n);
        for(int i=0;i<prerequisites.size();i++){
            int x = prerequisites[i][0];
            int y = prerequisites[i][1];
            adj[y].push_back(x);
        }
        vector<bool>visited(n,false);
        vector<bool>parent(n,false);
        for(int i=0;i<n;i++){
            if(! visited[i]){
                if(dfs(i,adj,visited,parent)) return false;
            }
        }
        return true;
    }
};