class Solution {
public:
    int dfs(int node , unordered_map<int , vector<int>>& adj, vector<bool>& visited){
        visited[node] = true;
        int count = 1;
        for(auto& neighbor : adj[node]){
            if(!visited[neighbor]){
                count += dfs(neighbor , adj , visited);
            }
        }
        return count;
    }
    long long countPairs(int n, vector<vector<int>>& edges) {
        unordered_map<int , vector<int>>adj;
        for(auto& edge : edges){
             int u = edge[0];
             int v= edge[1];
             adj[u].push_back(v);
             adj[v].push_back(u);
        }
        long long answer = 0;
        int remaining = n;
        vector<bool>visited(n , false);
        for(int i = 0 ; i < n ; i++){
            if(!visited[i]){
                int count = dfs(i , adj , visited);
                answer += (long long)count * (remaining - count);
                remaining -= count;
            }
        }
        return answer;
    }
};