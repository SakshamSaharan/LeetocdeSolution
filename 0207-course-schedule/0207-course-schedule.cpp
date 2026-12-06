class Solution {
public:
    void calIndeg(vector<int>& indegree,vector<vector<int>>& adj){
        for(int u=0;u<adj.size();u++){
            for(int v : adj[u]){
                indegree[v]++;
            }
        }
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int n = numCourses;
        vector<vector<int>>adj(n);
        for(int i=0;i<prerequisites.size();i++){
            int x = prerequisites[i][0];
            int y = prerequisites[i][1];

            adj[y].push_back(x);
        }
        vector<int>indegree(n);
        calIndeg(indegree,adj);

        vector<int>ans;
        queue<int>q;
        for(int i=0;i<n;i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }
        while(! q.empty()){
            int x = q.front();
            q.pop();
            ans.push_back(x);
            for(int v : adj[x]){
                indegree[v]--;
                if(indegree[v] == 0){
                    q.push(v);
                }
            }
        }
        return ans.size() == n ? true : false;
    }
};