
class Solution {
public:
    vector<int> shortestPath(int n, int m, vector<vector<int>>& edges) {

        vector<vector<pair<int,int>>> adj(n + 1);

        for (auto x : edges) {
            int u = x[0];
            int v = x[1];
            int wt = x[2];

            adj[u].push_back({v, wt});
            adj[v].push_back({u, wt});
        }

        priority_queue<pair<int,int>,
                       vector<pair<int,int>>,
                       greater<pair<int,int>>> pq;

        vector<int> dist(n + 1, 1e9);
        vector<int> parent(n + 1);

        for (int i = 1; i <= n; i++) {
            parent[i] = i;
        }

        dist[1] = 0;
        pq.push({0, 1});

        while (!pq.empty()) {

            int dis = pq.top().first;
            int node = pq.top().second;
            pq.pop();

            if (dis > dist[node]) continue;

            for (auto x : adj[node]) {

                int adjNode = x.first;
                int edgeWeight = x.second;

                if (dist[adjNode] > dis + edgeWeight) {

                    dist[adjNode] = dis + edgeWeight;

                    parent[adjNode] = node;

                    pq.push({dist[adjNode], adjNode});
                }
            }
        }

        if (dist[n] == 1e9) return {-1};

        vector<int> ans;

        int node = n;

        while (parent[node] != node) {
            ans.push_back(node);
            node = parent[node];
        }

        ans.push_back(1);

        reverse(ans.begin(), ans.end());

        ans.insert(ans.begin(), dist[n]);

        return ans;
    }
};
