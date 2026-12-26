//Topological Sort
// https://www.geeksforgeeks.org/problems/topological-sort/1
class Solution {
  public:
    void solve(int i ,vector<vector<int>>& adj,vector<bool>&vis,vector<int>&ans){
        vis[i] = true;
        for(auto x:adj[i]){
            if(!vis[x]){
                solve(x,adj,vis,ans);
            }
        }
        ans.push_back(i);
    }
    vector<int> topoSort(vector<vector<int>>& adj) {
        // code here
        vector<int>ans;
        vector<bool>vis(adj.size(),false);
        for(int i = 0 ; i<adj.size() ; i++){
            if(!vis[i]){
                 solve(i,adj,vis,ans);
            }
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};
