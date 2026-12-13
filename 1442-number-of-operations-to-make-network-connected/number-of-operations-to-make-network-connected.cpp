class Solution {
public:
    void dfs(int node , unordered_map<int , vector<int>>& adj , vector<bool>& visited){
         visited[node] = true;
         for(auto& neighbor : adj[node]){
            if(!visited[neighbor]){
                dfs(neighbor , adj , visited);
            }
         }
    }
    int makeConnected(int n, vector<vector<int>>& connections) {
        unordered_map<int , vector<int>>adj;
        for(auto& connect : connections){
            int u = connect[0];
            int v = connect[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        if(connections.size() < n - 1) return -1;
        vector<bool> visited(n , false);
        int group = 0;
        for(int i = 0 ; i < n ; i++){
            if(!visited[i]){
                dfs(i , adj , visited);
                group++;
            }
        }
        return group - 1;
    }
};