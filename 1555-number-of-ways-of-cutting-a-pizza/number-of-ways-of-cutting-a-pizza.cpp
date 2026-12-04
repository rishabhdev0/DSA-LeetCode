class Solution {
public:
    int n , m;
    int dp[51][51][11];
    int const mod = 1e9 + 7;

    int solve(vector<vector<int>>& apple , int i , int j , int k ){
       if(apple[i][j] < k) return 0;
       if(k == 1){
          if(apple[i][j] >= 1) return 1;
          return 0;
       }

       if(dp[i][j][k] != -1){
          return dp[i][j][k];
       }

       long long result = 0;

       for(int h = i + 1 ; h < n ; h++){
           int lower_slice = apple[h][j];
           int upper_slice = apple[i][j] - lower_slice;
           if(upper_slice >= 1 && lower_slice >= k - 1){
              result = (result + solve(apple , h , j , k - 1)) % mod;
           }
       }

       // now veritcal cut;

       for(int v = j + 1 ; v  < m ; v++){
          int right_slice = apple[i][v];
          int left_slice = apple[i][j] - right_slice;
          if(left_slice >= 1 && right_slice >= k - 1){
            result = (result + solve(apple , i , v , k - 1)) % mod;
          }
       }
       return dp[i][j][k] = result;
    }
    int ways(vector<string>& pizza, int k) {
        n = pizza.size();
        m = pizza[0].size();

        memset(dp , -1 , sizeof(dp));

        vector<vector<int>>apple(n+1 , vector<int>(m+1));
        for(int i = n - 1 ; i >= 0 ; i--){
            for(int j = m - 1 ; j >= 0 ; j--){
            apple[i][j] = apple[i+1][j] + apple[i][j+1] - apple[i+1][j+1] + (pizza[i][j] == 'A');
            }
        }
        return solve(apple , 0 , 0 , k);
    }
};