// DFS TRAVERSAL
// https://www.geeksforgeeks.org/problems/depth-first-traversal-for-a-graph/1

class Solution {
  public:
    void solve(vector<vector<int>>& adj,vector<bool>&vis,int t,vector<int>&ans){
        vis[t] = true;
        ans.push_back(t);
        for(auto x : adj[t]){
            if(vis[x]==false){
                solve(adj,vis,x,ans);
            }
        }
    }
    vector<int> dfs(vector<vector<int>>& adj) {
        // Code here
        vector<bool>vis(adj.size(),false);
        vector<int>ans;
        solve(adj,vis,0,ans);
        return ans;
    }
};
