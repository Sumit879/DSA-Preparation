// https://leetcode.com/problems/path-with-minimum-effort/description/

class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> dist(n, vector<int>(m, 1e9));
        priority_queue<pair<int, pair<int, int>>,
                       vector<pair<int, pair<int, int>>>,
                       greater<pair<int, pair<int, int>>>>
            q;
        dist[0][0] = 0;
        q.push({0, {0, 0}});

        while (!q.empty()) {
            int dis = q.top().first;
            int r = q.top().second.first;
            int c = q.top().second.second;
            q.pop();
            if (dis > dist[r][c])
                continue;
            for (int i = -1; i <= 1; i++) {
                for (int j = -1; j <= 1; j++) {
                    if (i == 0 && j == 0)
                        continue;

                    if (i != 0 && j != 0)
                        continue;
                    int nr = r + i;
                    int nc = c + j;
                    if (nr >= 0 && nc >= 0 && nr < n && nc < m) {
                        int effort = max(dis, abs(grid[r][c] - grid[nr][nc]));
                        if (effort < dist[nr][nc]) {

                            dist[nr][nc] = effort;

                            q.push({effort, {nr, nc}});
                        }
                    }
                }
            }
        }
        return dist[n - 1][m - 1];
    }
};
