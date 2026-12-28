//Shortest Path in Directed Acyclic Graph
class Solution {
  public:
    void solve(vector<vector<pair<int,int>>>& adj ,stack<int>&st,int node,vector<int>&vis){
        vis[node] = 1;
        for(auto x : adj[node]){
            if(!vis[x.first]){
                solve(adj,st,x.first,vis);
            }
        }
        st.push(node);
    }
    vector<int> shortestPath(int V, vector<vector<int>>& edges) {
        // code here
        vector<vector<pair<int,int>>>adj(V);
        for(int i = 0; i<edges.size() ; i++){
            int u = edges[i][0];
            int v = edges[i][1];
            int wt = edges[i][2];
            adj[u].push_back({v,wt});
        }
        
        stack<int>st;
        vector<int>vis(V,0);
         vector<int> dis(V, INT_MAX);
         dis[0] = 0;
        
        for(int i = 0 ; i<V ; i++){
            if(!vis[i]){
                solve(adj,st,i,vis);
            }
        }
        
       
        while(!st.empty()){
            int node = st.top();
            st.pop();
            if (dis[node] == INT_MAX) continue;
            for(auto x : adj[node]){
                int a = x.first;
                int wt = x.second;
                if(dis[a]>dis[node]+wt){
                    dis[a]= dis[node]+wt;
                }
            }
        }
        for(int i = 0 ; i<V ; i++){
            if(dis[i]==INT_MAX){
                dis[i] = -1;
            }
        }
        return dis;
    }
};
