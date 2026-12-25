//  cycle detection using dfs
//https://www.geeksforgeeks.org/problems/detect-cycle-in-an-undirected-graph/1

class Solution {
  public:
    bool solve(int i, int parent, vector<vector<int>> &adj, vector<int> &vis) {
      vis[i] = true;
      for (auto x : adj[i]) {
        if (!vis[x]) {
          if (solve(x, i, adj, vis)) {
            return true;
          }
        } else if (parent != x) {
          return true;
        }
      }
      return false;
    }
    bool isCycle(vector<vector<int>> &adj) {
      // Code here
      vector<int> vis(adj.size());
      for (int i = 0; i < adj.size(); i++) {
        if (!vis[i]) {
          if (solve(i, -1, adj, vis)) {
            return true;
          }
        }
      }

      return false;
    }
};
