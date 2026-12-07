class Solution {
public:
    vector<vector<int>>directions = {{-1 , 0} , {1 , 0} , {0 , -1 } , {0 , 1}};
    int n;
    int m;
    int dp[201][201];

    int dfs(int i , int j , vector<vector<int>>& matrix){
       if(dp[i][j] != -1){
          return dp[i][j];
       }
       int max_Len = 1;
       for(auto& dir : directions){
          int new_i = i + dir[0];
          int new_j = j + dir[1];
          if(new_i >= 0 && new_j >= 0 && new_i < n && new_j < m && matrix[new_i][new_j] > matrix[i][j]){
            int length  = 1 + dfs(new_i , new_j , matrix);
            max_Len = max(max_Len , length);
          }
       }
       return dp[i][j] = max_Len;
    }

    int longestIncreasingPath(vector<vector<int>>& matrix) {
        n = matrix.size();
        m = matrix[0].size();
        memset(dp , -1 , sizeof(dp));
        int max_len = 1;
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ;  j < m ; j++){
               int len = dfs(i , j , matrix);
               max_len = max(max_len , len);
            }
        }
        return max_len;
    }
};