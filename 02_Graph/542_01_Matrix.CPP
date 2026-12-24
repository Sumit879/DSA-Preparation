// https://leetcode.com/problems/01-matrix/

// 542. 01 Matrix
class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        queue<pair<int, pair<int, int>>> q;
        vector<vector<int>>dp(mat.size(),vector<int>(mat[0].size(),-1));
        for (int i = 0; i < mat.size(); i++) {
            for (int j = 0; j < mat[0].size(); j++) {
                if (mat[i][j] == 0) {
                    q.push({0, {i, j}});
                    dp[i][j] = 0;
                }
            }
        }
        int arr1[4] = {-1, 0, 1, 0};
        int arr2[4] = {0, 1, 0, -1};
        while (!q.empty()) {
            auto [t, coords] = q.front();
            auto [x, y] = coords;
            q.pop();
            for (int i = 0; i < 4; i++) {
                int a = x + arr1[i];
                int b = y + arr2[i];
                if (a < 0 || b < 0 || a >= mat.size() || b >= mat[0].size() ||
                    dp[a][b] != -1) {
                    continue;
                } else {
                    dp[a][b] = t+1;
                    q.push({t + 1, {a, b}});
                }
            }
        }
        return dp;
    }
};
