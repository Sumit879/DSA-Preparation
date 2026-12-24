// https://leetcode.com/problems/flood-fill/

// 733. Flood Fill

class Solution {
public:
      void solve(int i , int j ,vector<vector<int>>& grid,vector<vector<bool>>&vis,int color,int t){
        vis[i][j] = true;
        for(int dr = -1 ; dr<=1 ; dr++){
            for(int dc=-1 ; dc<=1 ; dc++){
                if(abs(dr)+abs(dc)!=1){
                    continue;
                }
                else{
                    int a = i+dr;
                    int b = j+dc;
                    if(a<0 || b<0 || a>=grid.size() || b >=grid[0].size() || grid[a][b]!=t || vis[a][b]==true){

                    }
                    else{
                        grid[a][b] = color;
                        solve(a,b,grid,vis,color,t);
                    }
                }
            }
        }
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int t = image[sr][sc];
        image[sr][sc] = color;
        vector<vector<bool>>vis(image.size(),vector<bool>(image[0].size(),false));
        solve(sr,sc,image,vis,color,t);
        return image;
    }
};
