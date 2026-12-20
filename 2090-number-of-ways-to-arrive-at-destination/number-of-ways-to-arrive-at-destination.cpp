class Solution {
public:
    int const mod = 1e9 + 7;
    int countPaths(int n, vector<vector<int>>& roads) {
        unordered_map<int , vector<pair<int , int>>>adj;
        for(int i = 0 ; i < roads.size() ; i++){
            int u = roads[i][0];
            int v = roads[i][1];
            int time = roads[i][2];
            adj[u].push_back({v , time});
            adj[v].push_back({u , time});
        }
        vector<long long>dist(n , LLONG_MAX);
        vector<int>ways(n , 0);
        priority_queue<pair<long long , int> , vector<pair<long long , int>> , greater<pair<long long , int>>>pq;
        pq.push({0 , 0});
        dist[0] = 0;
        ways[0] = 1;
        while(!pq.empty()){
            auto [old_time , node] = pq.top();
            pq.pop();
            if(old_time > dist[node])  continue;
            for(auto [neighbor , time] : adj[node]){
                long long new_time = old_time + time;
                if(dist[neighbor] > new_time){
                    dist[neighbor] = new_time;
                    ways[neighbor] = ways[node];
                    pq.push({new_time , neighbor});
                }else if(dist[neighbor] == new_time){
                    ways[neighbor] = (ways[neighbor] + ways[node]) % mod;
                }
            }
        }
        return ways[n-1];
    }
};