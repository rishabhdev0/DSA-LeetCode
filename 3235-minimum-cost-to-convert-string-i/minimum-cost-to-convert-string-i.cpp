class Solution {
public:
    long long minimumCost(string source, string target, vector<char>& original, vector<char>& changed, vector<int>& cost) {
        vector<vector<long long>>adj(26 , vector<long long>(26 , LLONG_MAX));
        for(int i = 0 ; i < 26 ; i++){
            adj[i][i] = 0;
        }
        int n = original.size();
        // check direclty;
        for(int i = 0 ; i < n ; i++){
            int u = original[i] - 'a';
            int v = changed[i] - 'a';
            adj[u][v] = min(adj[u][v] , (long long)cost[i]);
        }
        // applu floyd warshell algorithm

        for(int k = 0 ; k < 26 ; k++){
            for(int i = 0 ; i < 26 ; i++){
                for(int j = 0 ; j < 26 ; j++){
                    if(adj[i][k] != LLONG_MAX && adj[k][j] != LLONG_MAX){
                        adj[i][j] = min(adj[i][j] , adj[i][k] + adj[k][j]);
                    }
                }
            }
        }
        long long min_count = 0;
        for(int i = 0 ; i < source.size() ; i++){
            if(source[i] == target[i]) continue;
            int u = source[i] - 'a';
            int v = target[i] - 'a';
            if(adj[u][v] == LLONG_MAX) return -1;
            min_count += adj[u][v];
        }
        return min_count;
    }
};