class Solution {
  public:
    vector<int> topoSort(vector<vector<int>>& adj) {
        // code here
        vector<int>ans;
        vector<int>indgree(adj.size());
        vector<bool>vis(adj.size(),false);
        for(int i = 0 ; i<adj.size() ; i++){
           for(auto x : adj[i]){
               indgree[x]++;
           }
        }
        queue<int>q;
        for(int i = 0 ; i<adj.size() ; i++){
          if(indgree[i]==0){
              q.push(i);
          }
        }
        while(!q.empty()){
            int a = q.front();
            ans.push_back(a);
            q.pop();
            for(auto x : adj[a]){
                indgree[x]--;
                if(indgree[x]==0){
                    q.push(x);
                }
            }
        }
        return ans;
    }
};
