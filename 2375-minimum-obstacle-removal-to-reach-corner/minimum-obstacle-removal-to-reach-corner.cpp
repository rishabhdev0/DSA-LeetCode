class Solution {
public:
    vector<vector<int>>directions = {{-1 , 0} , {1 , 0} , {0 , -1} , {0 , 1}};

    int minimumObstacles(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        deque<pair<int , int>>pq;
        vector<vector<int>>dist(n , vector<int>(m , INT_MAX));
        dist[0][0] = 0;
        pq.push_front({0 , 0});
        while(!pq.empty()){
            auto [i , j] = pq.front();
            pq.pop_front();
            for(auto& dir : directions){
                int new_i = i + dir[0];
                int new_j = j + dir[1];
                if(new_i >= 0 && new_j >= 0 && new_i < n && new_j < m){
                    int cost = dist[i][j] + grid[new_i][new_j];
                    if(cost < dist[new_i][new_j]){
                        dist[new_i][new_j] = cost;
                        if(grid[new_i][new_j] == 0){
                            pq.push_front({new_i , new_j});
                        }else{
                            pq.push_back({new_i , new_j});
                        }
                    }
                }
            }
        }
        return dist[n-1][m-1];
    }
};