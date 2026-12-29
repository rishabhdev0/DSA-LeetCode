class Solution {
public:
    int n;
    int dp[1 << 22];

    int solve(int mask , vector<int>& indegree , vector<int>& score , vector<vector<int>>& adj){
        if(mask == (1 << n) - 1) return 0;
        if(dp[mask] != -1){
            return dp[mask];
        }
        int pos = __builtin_popcount(mask) + 1;
        int max_score = 0;
        for(int i = 0 ; i < n ; i++){
            // bits already set;
            if(mask & (1 << i)) continue;
            if(indegree[i] != 0) continue;

            for(auto& child : adj[i]){
                indegree[child]--;
            }
            max_score = max(max_score , score[i] * pos + solve(mask | (1 << i) , indegree , score , adj));

            for(auto& child : adj[i]){
                indegree[child]++;
            }
        }
        return dp[mask] = max_score;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<vector<int>>adj(n);
        this ->n = n;
        vector<int>indegree(n , 0);
        for(auto& edge : edges){
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            indegree[v]++;
        }
        memset(dp , -1 , sizeof(dp));
        return solve(0 , indegree , score , adj);
    }
};