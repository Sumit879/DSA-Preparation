// Number of Distinct Islands

https://www.geeksforgeeks.org/problems/number-of-distinct-islands/1
class Solution {
  public:
    void solve(int i, int j, vector<vector<char>> &gird,
               vector<vector<bool>> &vis, vector<pair<int, int>> &ans, int dr,
               int dc) {
      vis[i][j] = true;
      ans.push_back({i - dr, j - dc});
      int arr1[] = {-1, 0, 1, 0};
      int arr2[] = {0, 1, 0, -1};
      for (int k = 0; k < 4; k++) {
        int a = arr1[k] + i;
        int b = arr2[k] + j;
        if (a < 0 || b < 0 || a >= gird.size() || b >= gird[0].size() ||
            gird[a][b] != 'L' || vis[a][b] == true) {
        }
        else{
            // vis[a][b] = true;
            solve(a,b,gird,vis,ans,dr,dc);
        }
      }
    }
    int distinctIslands(vector<vector<char>> &grid) {
      // code here
      set<vector<pair<int, int>>> st;
      vector<pair<int, int>> ans;
      vector<vector<bool>> vis(grid.size(), vector<bool>(grid[0].size(), false));
      for (int i = 0; i < grid.size(); i++) {
        for (int j = 0; j < grid[0].size(); j++) {
          if (grid[i][j] == 'L' && vis[i][j]==false) {
            ans.clear();
            solve(i, j, grid, vis, ans, i, j);
            st.insert(ans);
          }
        }
      }
      
      
      return st.size();
    }
};
