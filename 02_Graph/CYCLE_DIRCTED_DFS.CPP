// Course Schedule
// https://leetcode.com/problems/course-schedule/description/

class Solution {
public:
    bool solve(int i, int parent, vector<vector<int>>& adj, vector<int>& vis,vector<bool>& pre) {
        vis[i] = true;
        pre[i] = true;
        for (auto x : adj[i]) {
            if (!vis[x]) {
                if (solve(x, i, adj, vis,pre)) {
                    return true;
                }
            } else if (pre[x]) {
                return true;
            }
        }
        pre[i] = false;
        return false;
    }
    bool canFinish(int n, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(n);
        vector<int> vis(n);
        for (int i = 0; i < prerequisites.size(); i++) {
            int u = prerequisites[i][0];
            int v = prerequisites[i][1];
            adj[u].push_back(v);
        }
        vector<bool>pre(n);
        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                if (solve(i, -1, adj, vis,pre)) {
                    return false;
                }
            }
        }
        return true;
    }
};
