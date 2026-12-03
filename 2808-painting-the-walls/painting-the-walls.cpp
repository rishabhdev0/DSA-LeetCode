class Solution {
public:
    int dp[501][501];
    int n;

    int solve(vector<int>& cost , vector<int>& time , int idx , int remainingwall){
       if(remainingwall <= 0) return 0;
       if(idx >= n) return 1e9;

       if(dp[idx][remainingwall] != -1){
           return dp[idx][remainingwall];
       }

       int mincost = INT_MAX;

       // skip;
       int skip = solve(cost , time , idx + 1 , remainingwall);
       // int take;
       int take = cost[idx] + solve(cost , time , idx + 1 , remainingwall - time[idx] - 1);

       mincost = min(mincost , min(skip , take));

       return dp[idx][remainingwall] = mincost;
    }
    int paintWalls(vector<int>& cost, vector<int>& time) {
        n = cost.size();
        memset(dp , -1 , sizeof(dp));
        return solve(cost , time , 0 , n);
    }
};