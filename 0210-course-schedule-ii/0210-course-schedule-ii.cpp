class Solution {
public:
    bool dfs(int i,vector<bool>& visited,vector<bool>& parent,vector<vector<int>>& adj,stack<int>& s){
        visited[i] = true;
        parent[i] = true;

        for(int v : adj[i]){
            if(! visited[v]){
                if(dfs(v,visited,parent,adj,s)) return true;
            }
            else{
                if(parent[v]) return true;
            }
        }

        parent[i] = false;
        s.push(i);
        return false;
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        int n = numCourses;
        vector<vector<int>>adj(n);
        for(int i=0;i<prerequisites.size();i++){
            int x = prerequisites[i][0];
            int y = prerequisites[i][1];

            adj[y].push_back(x);
        }
        vector<bool>visited(n,false);
        vector<bool>parent(n,false);
        stack<int>s;
        for(int i=0;i<n;i++){
            if(! visited[i]){
                if(dfs(i,visited,parent,adj,s)){
                    return {};
                }
            }
        }
        vector<int>ans;
        while(! s.empty()){
            ans.push_back(s.top());
            s.pop();
        }
        return ans;
    }
};