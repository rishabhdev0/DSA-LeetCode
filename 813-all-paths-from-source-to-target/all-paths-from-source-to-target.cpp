class Solution {
public:
    vector<int>temp;
    vector<vector<int>>result;
    int n;

    void dfs(int node , unordered_map<int , vector<int>>& adj){
        if(node == n - 1){
            result.push_back(temp);
            return;
        }

        for(auto& neighbor : adj[node]){
            temp.push_back(neighbor);
            dfs(neighbor , adj);
            temp.pop_back();
        }
    }

    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
      n = graph.size();
      unordered_map<int , vector<int>>adj;
      for(int i = 0 ; i < n ; i++){
         int m = graph[i].size();
         for(int j = 0 ; j < m ; j++){
            adj[i].push_back(graph[i][j]);
         }
      }
      temp.push_back(0);

      dfs(0 , adj);
      return result;
    }
};