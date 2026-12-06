class Solution {
public:
    void calIndegree(vector<int>& indegree,vector<vector<int>>& adj){
        for(int u=0;u<adj.size();u++){
            for(int v : adj[u]){
                indegree[v]++;
            }
        }
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        int n = numCourses;
        vector<vector<int>>adj(n);
        for(int i=0;i<prerequisites.size();i++){
            int x = prerequisites[i][0];
            int y = prerequisites[i][1];

            adj[y].push_back(x);
        }

        vector<int>indegree(n);
        calIndegree(indegree,adj);

        queue<int>q;
        vector<int>ans;
        for(int i=0;i<n;i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }

        while(! q.empty()){
            int z = q.front();
            q.pop();
            ans.push_back(z);
            for(int v : adj[z]){
                indegree[v]--;

                if(indegree[v] == 0){
                    q.push(v);
                }
            }
        }
        if(ans.size() == n) return ans;
        return {};

    }
};