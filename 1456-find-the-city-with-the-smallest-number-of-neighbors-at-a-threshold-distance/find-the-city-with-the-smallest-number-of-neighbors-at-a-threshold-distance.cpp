class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {

        vector<vector<pair<int, int>>> adj(n);
        for (auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            int wt = edge[2];

            adj[u].push_back({v, wt});
            adj[v].push_back({u, wt});
        }

        vector<vector<int>> dist(n, vector<int>(n, INT_MAX));

        for (int i = 0; i < n; i++) {
            vector<int> min_dist(n, INT_MAX);

            priority_queue<pair<int, int>,vector<pair<int, int>>,greater<pair<int, int>>>pq;

            min_dist[i] = 0;
            pq.push({0, i});

            while (!pq.empty()) {

                auto [price, node] = pq.top();
                pq.pop();

                if (price > min_dist[node]) continue;

                for (auto& [neighbor, wt] : adj[node]) {

                    int new_price = price + wt;

                    if (min_dist[neighbor] > new_price) {

                        min_dist[neighbor] = new_price;

                        pq.push({new_price, neighbor});
                    }
                }
            }

            dist[i] = min_dist;
        }

        int result = -1;
        int mini = INT_MAX;

        for (int i = 0; i < n; i++) {

            int count = 0;

            for (int j = 0; j < n; j++) {

                if (i != j && dist[i][j] <= distanceThreshold) {
                    count++;
                }
            }

            if (count <= mini) {
                mini = count;
                result = i;
            }
        }

        return result;
    }
};
