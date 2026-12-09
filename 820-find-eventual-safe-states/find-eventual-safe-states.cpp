class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> outdegree(n, 0);

        unordered_map<int, vector<int>> adj;

        for(int i = 0; i < n; i++) {
            int m = graph[i].size();
            outdegree[i] = m;

            for(int j = 0; j < m; j++) {
                adj[graph[i][j]].push_back(i);
            }
        }

        queue<int> que;
        vector<bool> isSafe(n, false);

        for(int i = 0; i < n; i++) {
            if(outdegree[i] == 0) {
                que.push(i);
            }
        }

        while(!que.empty()) {
            int node = que.front();
            que.pop();

            isSafe[node] = true;

            for(auto& neighbor : adj[node]) {
                outdegree[neighbor]--;

                if(outdegree[neighbor] == 0) {
                    que.push(neighbor);
                }
            }
        }

        vector<int> ans;

        for(int i = 0; i < n; i++) {
            if(isSafe[i]) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};
