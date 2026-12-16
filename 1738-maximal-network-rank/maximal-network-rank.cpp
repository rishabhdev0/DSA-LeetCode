class Solution {
public:
    int maximalNetworkRank(int n, vector<vector<int>>& roads) {
        unordered_map<int, unordered_set<int>>adj;
        for(auto& road : roads){
            int u = road[0];
            int v = road[1];
            adj[u].insert(v);
            adj[v].insert(u);
        }
        int max_rank = 0;
        for(int i = 0 ; i < n ; i++){
            for(int j = i + 1 ; j < n ; j++){
                int x_pair = adj[i].size();
                int y_pair = adj[j].size();
                int total = x_pair + y_pair;
                if(adj[i].count(j)){
                    total--;
                }
                max_rank = max(max_rank , total);
            }
        }
        return max_rank;
    }
};