// SHORTEST PATH IN DIRCETED GRAPH WITH DFS IN DAS
// https://www.geeksforgeeks.org/problems/shortest-path-in-directed-acyclic-graph/1
class Solution {
  public:
    void solve(int i, vector<vector<pair<int, int>>>&adj, vector<int> &ans,
               int prev) {
                   
      if (ans[i] > prev) {
        ans[i] = prev;
      }
      for (auto x : adj[i]) {
        int node = x.first;
        int wt = x.second;
        if (prev + wt < ans[node]) {
          solve(node, adj, ans, prev + wt);
        }
      }
    }
    vector<int> shortestPath(int V, vector<vector<int>> &edges) {
      // code here
      vector<vector<pair<int, int>>> adj(V);

      for (auto x : edges) {
        int u = x[0];
        int v = x[1];
        int wt = x[2];

        adj[u].push_back({v, wt});
      }
      vector<int> ans(V, INT_MAX);
      ans[0] = 0;
      solve(0, adj, ans, 0);
      
      for(int i = 0; i < V; i++) {
                 if(ans[i] == INT_MAX) {
                     ans[i] = -1;
                 }
             }
             return ans;
    }
};
