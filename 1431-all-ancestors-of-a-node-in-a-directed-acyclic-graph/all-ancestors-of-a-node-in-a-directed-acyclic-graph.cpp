class Solution {
public:
    vector<vector<int>>result;
    void dfs(int node , unordered_map<int , vector<int>>& adj , vector<int>& temp , 
    vector<bool>& visited){
        for(auto& neighbor : adj[node]){
            if(!visited[neighbor]){
                visited[neighbor] = true;
                temp.push_back(neighbor);
                dfs(neighbor , adj , temp , visited);
            }
        }
    }
    vector<vector<int>> getAncestors(int n, vector<vector<int>>& edges) {
       // since n is small we can brute force it;
       unordered_map<int , vector<int>>adj;
       for(auto& edge : edges){
          int u = edge[0];
          int v = edge[1];
          adj[v].push_back(u);
       }
       for(int i = 0 ; i < n ; i++){
         vector<int>temp;
         vector<bool>visited(n , 0);
         dfs(i , adj , temp , visited);
         sort(temp.begin() , temp.end());
         result.push_back(temp);
       }
       return result;
    }
};