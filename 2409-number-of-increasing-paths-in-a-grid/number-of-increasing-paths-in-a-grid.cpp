class Solution {
public:
    vector<vector<int>>directions = {{-1 , 0} , {1 , 0} , {0 , -1} , {0 , 1}};
    int const mod = 1e9 + 7;
    int dp[1001][1001];
    int n , m;
    int solve(int i , int j , vector<vector<int>>& grid){
        if(dp[i][j] != -1){
            return dp[i][j];
        }
        int path = 1;
        for(auto& dir : directions){
            int new_i = i + dir[0];
            int new_j = j + dir[1];
            if(new_i >= 0 && new_j >= 0 && new_j < m && new_i < n && grid[i][j] > grid[new_i][new_j]){
                path = (path + solve(new_i , new_j , grid))%mod;
            }
        }
        return dp[i][j] = path;
    }
    int countPaths(vector<vector<int>>& grid) {
        n = grid.size();
        m = grid[0].size();
        int count = 0;
        memset(dp , -1 , sizeof(dp));
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){
                count = (count + solve(i , j , grid))%mod;
            }
        }
        return count;
    }
};