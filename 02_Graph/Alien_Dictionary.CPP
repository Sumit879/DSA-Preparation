// Alien Dictionary

// https://neetcode.io/problems/foreign-dictionary/question
class Solution {
public:
    vector<int> solve(vector<vector<int>>&adj, vector<int>& present){
        vector<int>ans;
        unordered_map<int,int>indgree;
        int n = adj.size();
        for(int i = 0 ; i< n ; i++){
            for(auto x : adj[i]){
                indgree[x]++;
            }
        }
        queue<int>q;
        for(int i = 0 ; i<n ; i++){
            if(indgree[i]==0 && present[i]){
                q.push(i);
            }
        }

        while(!q.empty()){

            int a = q.front();
            ans.push_back(a);
            q.pop();
            for(auto x : adj[a]){
                 indgree[x]--;
                 if( indgree[x]==0){
                    q.push(x);
                 }
            }
            
        }
        return ans;

    }
    string foreignDictionary(vector<string>& words) {
        int n = words.size();
        vector<vector<int>>adj(26);
        for(int i = 0 ; i<n-1 ; i++){
            string a = words[i];
            string b = words[i+1];
            int t1 = a.size();
            int t2 = b.size();
            int m = min(t1,t2);
            for(int j = 0 ; j< m; j++){
                if(a[j]!=b[j]){
                    adj[a[j]-'a'].push_back(b[j]-'a');
                    break;
                }
            }
             if(a.size() > b.size() &&
               a.substr(0, m) == b) {
                return "";
            }
        }
         vector<int> present(26, 0);

        // Mark present characters
        for(auto word : words) {
            for(auto c : word) {
                present[c-'a'] = 1;
            }
        }
        string result = "";
        vector<int> ans = solve(adj,present);
        int total = 0;
         for(int i = 0; i < 26; i++) {
            total += present[i];
        }
          if(ans.size() != total) {
            return "";
        }
        for(auto x : ans){
            result = result + char('a'+x);
        }
        return result;
    }
};
