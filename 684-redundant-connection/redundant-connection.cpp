class Solution {
public:
   int n;

   bool bfs(unordered_map<int , vector<int>>& adj , int src , int dest){
       vector<bool>visited(n+1 , false);
       queue<int>que;
       visited[src]= true;
       que.push(src);
       while(!que.empty()){
        int node = que.front();
        que.pop();
        if(node == dest) return true;
        for(auto& neighbor : adj[node]){
            if(!visited[neighbor]){
                visited[neighbor] = true;
                que.push(neighbor);
            }
          }
       }
       return false;
   }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
       n = edges.size();
       unordered_map<int , vector<int>>adj;
       for(int i = 0 ; i < n ; i++){
          int u = edges[i][0];
          int v = edges[i][1];
          if(bfs(adj ,  u ,  v)){
            return edges[i];
          }
          adj[u].push_back(v);
          adj[v].push_back(u);
       }
       return {};
    }
};