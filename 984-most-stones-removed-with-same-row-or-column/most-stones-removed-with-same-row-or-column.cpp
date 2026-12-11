class Solution {
public:
    void dfs(int node , vector<vector<int>>& stones , vector<bool>& visited){
        visited[node] = true;
        int row = stones[node][0];
        int col = stones[node][1];
        for(int i = 0 ; i < stones.size() ; i++){
            if(!visited[i] && (stones[i][0] == row || stones[i][1] == col)){
                dfs(i , stones , visited);
            }
        }
    }
     int removeStones(vector<vector<int>>& stones) {
        int n = stones.size();
        int group = 0;
        vector<bool>visited(n , false);
        for(int i = 0 ; i < n ; i++){
            if(!visited[i]){
                dfs(i , stones , visited);
                group++;
            }
        }
        return n - group;
    }
};