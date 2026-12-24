//547. Number of Provinces

// https://leetcode.com/problems/number-of-provinces/description/

class Solution {
public:
     void solve(vector<vector<int>>&adj,vector<bool>&vis,int t){
        vis[t] = true;
        for(auto x : adj[t]){
            if(vis[x]==false){
                solve(adj,vis,x);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& edg) {
        int V = edg.size();
        vector<vector<int>>adj(V);
        for(int i = 0 ; i<edg.size() ; i++){
            for(int j = 0 ; j<edg[i].size() ; j++){
                if(edg[i][j]==1){
                    adj[i].push_back(j);
                }
            }
        }
        int count = 0;
        vector<bool>vis(V,false);
        for(int i = 0 ; i<V ; i++){
            if(vis[i]==false){
                solve(adj,vis,i);
                count++;
            }
        }
        return count;
    }
};
