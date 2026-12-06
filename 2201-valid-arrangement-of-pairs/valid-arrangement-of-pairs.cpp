class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> indegree, outdegree;

        for (auto &p : pairs) {
            int u = p[0];
            int v = p[1];

            adj[u].push_back(v);
            outdegree[u]++;
            indegree[v]++;
        }

        int startnode = pairs[0][0];

        for (auto &it : outdegree) {
            int node = it.first;

            if (outdegree[node] - indegree[node] == 1) {
                startnode = node;
                break;
            }
        }

        vector<int> Euler_path;
        vector<int> st;

        st.push_back(startnode);

        while (!st.empty()) {
            int node = st.back();

            if (!adj[node].empty()) {
                int neighbor = adj[node].back();
                adj[node].pop_back();
                st.push_back(neighbor);
            } 
            else {
                Euler_path.push_back(node);
                st.pop_back();
            }
        }

        reverse(Euler_path.begin(), Euler_path.end());

        vector<vector<int>> result;

        for (int i = 1; i < Euler_path.size(); i++) {
            result.push_back({
                Euler_path[i - 1],
                Euler_path[i]
            });
        }

        return result;
    }
};