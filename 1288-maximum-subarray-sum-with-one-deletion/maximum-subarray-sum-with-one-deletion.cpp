class Solution {
public:
    int maximumSum(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>>dp( n , vector<int>(2 , 0));
        dp[0][0] = nums[0];
        dp[0][1] = nums[0];
        int result = nums[0];

        for(int i = 1 ; i < n ; i++){
             dp[i][0] = max(dp[i-1][0] + nums[i] , nums[i]);
             dp[i][1] = max(dp[i-1][0] , dp[i-1][1] + nums[i]);
             result = max(result , max(dp[i][0] , dp[i][1]));
        }
        return result;
    }
};