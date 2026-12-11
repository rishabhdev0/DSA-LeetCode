class Solution {
public:
    vector<int> shortestAlternatingPaths(int n, vector<vector<int>>& redEdges, vector<vector<int>>& blueEdges) {
        unordered_map<int, vector<pair<int,int>>> adj;

        // 0 -> red
        for(auto& red : redEdges){
            int u = red[0];
            int v = red[1];
            adj[u].push_back({v, 0});
        }

        // 1 -> blue
        for(auto& blue : blueEdges){
            int u = blue[0];
            int v = blue[1];
            adj[u].push_back({v, 1});
        }

        vector<vector<bool>> visited(n, vector<bool>(2, false));

        queue<pair<int,int>> que;

        que.push({0, 0});
        que.push({0, 1});

        visited[0][0] = true;
        visited[0][1] = true;

        vector<int> result(n, -1);

        int path = 0;

        while(!que.empty()){
            int size = que.size();

            while(size--){
                auto [node, color] = que.front();
                que.pop();

                if(result[node] == -1){
                    result[node] = path;
                }

                for(auto& [neighbor, nextcolor] : adj[node]){

                    if(nextcolor == color) continue;

                    if(!visited[neighbor][nextcolor]){
                        que.push({neighbor, nextcolor});
                        visited[neighbor][nextcolor] = true;
                    }
                }
            }

            path++;
        }

        return result;
    }
};
