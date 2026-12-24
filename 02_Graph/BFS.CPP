// BFS of Graph
// https://www.geeksforgeeks.org/problems/bfs-traversal-of-graph/1
class Solution {
  public:
    vector<int> bfs(vector<vector<int>> &adj) {
        // code here
        vector<bool>vis(adj.size(),false);
        vis[0] = true;
        queue<int>q;
        q.push(0);
        vector<int>ans;
        
        while(!q.empty()){
            int t = q.front();
            q.pop();
            ans.push_back(t);
            for(auto x : adj[t]){
                if(vis[x]!=true){
                 q.push(x);
                 vis[x] = true;
                }
            }
        }
        return ans;
    }
};
