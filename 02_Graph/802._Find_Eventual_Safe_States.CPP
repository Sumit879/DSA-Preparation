// 802. Find Eventual Safe States with dfs

// https://leetcode.com/problems/find-eventual-safe-states/description/
class Solution {
public:
    bool solve(int i, vector<vector<int>>& graph, vector<bool>& vis,
               vector<bool>& pre, vector<bool>& check) {
        vis[i] = true;
        pre[i] = true;
        check[i] = false;
        for (auto x : graph[i]) {
            if (!vis[x]) {
                if (solve(x, graph, vis, pre, check)) {
                    return true;
                }
            } else if (pre[x]) {
                return true;
            }
        }
        pre[i] = false;
        check[i] = true;
        return false;
    }
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<bool> vis(n, false);
        vector<bool> pre(n, false);
        vector<bool> check(n, false);
        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                if (solve(i, graph, vis, pre, check)) {
                }
            }
        }
        vector<int> ans;
        for (int i = 0; i < n; i++) {
            if (check[i] == true) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};
