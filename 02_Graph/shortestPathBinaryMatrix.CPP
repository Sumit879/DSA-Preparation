// shortestPathBinaryMatrix 
// https://leetcode.com/problems/shortest-path-in-binary-matrix/description/

class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>>dist(n,vector<int>(m,1e9));
        queue<pair<int,pair<int,int>>>q;
        dist[0][0] = 1;
        if(grid[0][0]==0){
            q.push({0,{0,0}});
        }
         if(grid[0][0]==0 && grid.size()==1 && grid[0].size()==1){
            return 1;
        }

        while(!q.empty()){
            int dis = q.front().first;
            int r = q.front().second.first;
            int c = q.front().second.second;
            q.pop();
            for(int i = -1 ; i<=1 ; i++){
                for(int j = -1 ; j<=1 ; j++){
                    int nr = r+i;
                    int nc = c+j;
                    if(nr>=0 && nc>=0 && nr<n && nc<m && grid[nr][nc]==0 && dist[nr][nc]>1+dist[r][c]){
                        if(nr==n-1 && nc==m-1){
                            return 1+dist[r][c];
                        }
                        dist[nr][nc]=1+dist[r][c];
                        q.push({dist[nr][nc],{nr,nc}});

                    }
                }
            }
        }
        return -1;
    }
};
