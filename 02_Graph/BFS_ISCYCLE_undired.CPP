// bfs_iscyclye_undired
//https://www.geeksforgeeks.org/problems/detect-cycle-in-an-undirected-graph/1
class Solution {
  public:
    bool bfs(int i, int parent, vector<vector<int>> &adj, vector<int> &vis) {
        queue<pair<int,int>>q;
        vis[i] = true;
        q.push({i,parent});
        while(!q.empty()){
           auto [x,y] = q.front();
           q.pop();
           for(auto t : adj[x]){
               if(!vis[t]){
                   vis[t] = true;
                   q.push({t,x});
               }
               else if(y!=t){
                   return true;
               }
           }
        }
        return false;
    }
    bool isCycle(vector<vector<int>> &adj) {
      // Code here
      vector<int> vis(adj.size());
      for (int i = 0; i < adj.size(); i++) {
        if (!vis[i]) {
          if (bfs(i, -1, adj, vis)) {
            return true;
          }
        }
      }

      return false;
    }
};
