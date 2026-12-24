// 200. Number of Islands
// https://leetcode.com/problems/number-of-islands/description/

class Solution {
public:
    void solve(int i , int j ,vector<vector<char>>& grid,vector<vector<bool>>&vis){
        vis[i][j] = true;
        for(int dr = -1 ; dr<=1 ; dr++){
            for(int dc=-1 ; dc<=1 ; dc++){
                if(abs(dr)+abs(dc)!=1){
                    continue;
                }
                else{
                    int a = i+dr;
                    int b = j+dc;
                    if(a<0 || b<0 || a>=grid.size() || b >=grid[0].size() || grid[a][b]!='1' || vis[a][b]==true){

                    }
                    else{
                        solve(a,b,grid,vis);
                    }
                }
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int count = 0;
        vector<vector<bool>>vis(grid.size(),vector<bool>(grid[0].size(),false));
        for(int i = 0 ; i<grid.size() ; i++){
            for(int j = 0 ; j<grid[0].size() ; j++){
                if(vis[i][j]==false && grid[i][j]=='1'){
                    solve(i,j,grid,vis);
                    count++;
                }
            }
        }
        return count;
    }
};
