class Solution {
public:
    void dfs(int node , vector<vector<int>>& adj , vector<bool>& visited , vector<int>& indices){
        visited[node] = true;
        indices.push_back(node);
        for(auto neighbor : adj[node]){
            if(!visited[neighbor]){
                dfs(neighbor , adj , visited , indices);
            }
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();
        int m = pairs.size();
        vector<vector<int>>adj(n);
        for(int i = 0 ; i < m ; i++){
            int u = pairs[i][0];
            int v = pairs[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        // fidn the connexcted  component and sort thwm in thier indices 
        vector<bool> vis(n , false);
        for(int i = 0 ; i < n ; i++){
            if(!vis[i]){
                vector<int>indices;
                dfs(i , adj , vis , indices);
                vector<char>ch;
                for(int idx : indices){
                    ch.push_back(s[idx]);
                }
                sort(ch.begin() , ch.end());
                sort(indices.begin() , indices.end());

                for(int j = 0 ; j < indices.size() ; j++){
                    s[indices[j]] = ch[j];
                }
            }
        }
        return s;
    }
};