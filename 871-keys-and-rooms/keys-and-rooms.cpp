class Solution {
public:
    int n;
    int count = 0;
    bool dfs(unordered_map<int , vector<int>>& adj , int node , vector<bool>& visited){
         visited[node] = true;
         count++;
         if(count == n) return true;

         for(auto& neighbor : adj[node]){
            if(!visited[neighbor]){
                if(dfs(adj , neighbor , visited)){
                    return true;
                }
            }
         }
         return false;
    }
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        n = rooms.size();
        unordered_map<int , vector<int>>adj;
        for(int i = 0 ; i < n ; i++){
            int m = rooms[i].size();
            for(int j = 0 ; j < m ; j++){
                adj[i].push_back(rooms[i][j]);
            }
        }
        vector<bool>visited(n , false);
        if(dfs(adj , 0 , visited)){
            return true;
        }
        return false;
    }
};