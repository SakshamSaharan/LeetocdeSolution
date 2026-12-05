class Solution {
public:
    void dfs(int src,int dest,vector<vector<int>>& graph,vector<int>& curr,vector<vector<int>>& ans){
        curr.push_back(src);

        if(src == dest){
            ans.push_back(curr);
            curr.pop_back();
            return;
        }

        for(int v : graph[src]){
            dfs(v,dest,graph,curr,ans);
        }

        curr.pop_back();

    }
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        int n = graph.size();

        vector<int>curr;
        vector<vector<int>>ans;
        dfs(0,n-1,graph,curr,ans);
        return ans;
    }
};