// 785. Is Graph Bipartite?
// https://leetcode.com/problems/is-graph-bipartite/description/ 

class Solution {
public:
    bool solve(int i,vector<vector<int>>& graph,vector<bool>&vis,vector<int>&par){
        vis[i] = true;
        for(auto x : graph[i]){
            if(!vis[x]){
                      par[x] = 1-par[i];
                     if( solve(x,graph,vis,par)){
                        return true;
                     }
                // else{
                //     par[x] = 0;
                //     if( solve(x,graph,vis,par)){
                //         return true;
                //      }
                // }
            }
            else if(par[x]==par[i]){
                return true;
            }
        }
        return false;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<bool>vis(n,false);
        vector<int>par(n,-1);
        for(int i = 0; i < n; i++) {

            if(!vis[i]) {
                par[i] = 0;

                if(solve(i, graph, vis, par)) {
                    return false;
                }
            }
        }

        return true;
    }
};
