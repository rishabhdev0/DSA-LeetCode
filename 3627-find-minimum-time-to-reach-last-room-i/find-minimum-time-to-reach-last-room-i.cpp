class Solution {
public:
    vector<vector<int>>directions = {{-1 , 0} , {1 , 0} , {0 , -1 } , {0 , 1}};
    int minTimeToReach(vector<vector<int>>& moveTime) {
        int n = moveTime.size();
        int m = moveTime[0].size();
        vector<vector<int>>dist(n , vector<int>(m , INT_MAX));
        priority_queue<pair<int , pair<int , int>> , vector<pair<int , pair<int , int>>>,
        greater<pair<int , pair<int , int>>>>pq;
        pq.push({0 , {0 , 0}});
        dist[0][0] = 0;
        while(!pq.empty()){
            auto val = pq.top();
            pq.pop();
            int cost = val.first;
            int i = val.second.first;
            int j = val.second.second;
            if(dist[i][j] < cost) continue;
            if(i == n - 1 && j == m - 1) return cost;
            for(auto& dir : directions){
                int new_i = i + dir[0];
                int new_j = j + dir[1];
                if(new_i >= 0 && new_j >= 0 && new_i < n && new_j < m){
                    int new_cost = max(cost , moveTime[new_i][new_j])  + 1;
                    if(new_cost < dist[new_i][new_j]){
                        dist[new_i][new_j] = new_cost;
                        pq.push({new_cost , {new_i , new_j}});
                    }
                }
            }
        }
        return -1;
    }
};