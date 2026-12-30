class Solution {
public:
    int shortestPath(int n, vector<vector<int>>& edges, string labels, int k) {
        unordered_map<int, vector<pair<int, int>>> adj;

        for(auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            int wt = edge[2];

            adj[u].push_back({v, wt});
        }

        priority_queue<
            tuple<int, int, int>,
            vector<tuple<int, int, int>>,
            greater<tuple<int, int, int>>
        > pq;

        pq.push({0, 0, 1});

        vector<vector<int>> dist(n, vector<int>(k + 1, INT_MAX));
        dist[0][1] = 0;

        while(!pq.empty()) {
            auto [wt, node, count] = pq.top();
            pq.pop();

            if(wt > dist[node][count]) continue;

            if(node == n - 1) return wt;

            for(auto& [neighbor, new_wt] : adj[node]) {

                int new_count = (labels[node] == labels[neighbor] ? count + 1 : 1);

                if(new_count > k) continue;

                int total_wt = new_wt + wt;

                if(dist[neighbor][new_count] > total_wt) {
                    dist[neighbor][new_count] = total_wt;
                    pq.push({total_wt, neighbor, new_count});
                }
            }
        }

        return -1;
    }
};