// 994_Rotting_Oranges

// https://leetcode.com/problems/rotting-oranges/description/

class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int, pair<int, int>>> q;
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                if (grid[i][j] == 2) {
                    q.push({0, {i, j}});
                }
            }
        }
        int maxi = 0;
        int arr1[4] = {-1, 0, 1, 0};
        int arr2[4] = {0, 1, 0, -1};
        while (!q.empty()) {
            auto [t, coords] = q.front();
            auto [x, y] = coords;
            maxi = max(maxi, t);
            q.pop();
            
            for (int i = 0; i < 4; i++) {
                int a = x + arr1[i];
                int b = y + arr2[i];
                if (a < 0 || b < 0 || a >= grid.size() || b >= grid[0].size() ||
                    grid[a][b] != 1) {
                    continue;
                } else {
                      grid[a][b] = 2;
                    q.push({t + 1, {a, b}});
                }
            }
        }
         for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                if (grid[i][j] == 1) {
                    return -1;
                }
            }
        }
        return maxi;
    }
};
