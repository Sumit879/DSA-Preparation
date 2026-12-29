// https://www.geeksforgeeks.org/problems/implementing-dijkstra-set-1-adjacency-matrix/1
class Solution {
  public:
    vector<int> dijkstra(vector<vector<vector<int>>> &adj, int S) {

      int V = adj.size();

      priority_queue<pair<int, int>, vector<pair<int, int>>,
                     greater<pair<int, int>>>
          pq;

      vector<int> dist(V, 1e9);

      dist[S] = 0;

      pq.push({0, S});

      while (!pq.empty()) {

        int dis = pq.top().first;
        int node = pq.top().second;

        pq.pop();

        // Skip outdated distances
        if (dis > dist[node])
          continue;

        for (auto x : adj[node]) {

          int adjNode = x[0];
          int edgeWeight = x[1];

          if (dist[adjNode] > dis + edgeWeight) {

            dist[adjNode] = dis + edgeWeight;

            pq.push({dist[adjNode], adjNode});
          }
        }
      }

      return dist;
    }
};
