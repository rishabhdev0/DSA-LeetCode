class Solution {
public:
    // solving using dsu by rank;
    vector<int> rank;
    vector<int>parent;

    int find(int x){
        if(x == parent[x]) return x;
        return parent[x]= find(parent[x]);
    }

    void unionSet(int x , int y){
        int x_parent = find(x);
        int y_parent = find(y);
        if(x_parent == y_parent) return;

        if(rank[x_parent] > rank[y_parent]){
            parent[y_parent] = x_parent;
        }else if(rank[x_parent] < rank[y_parent]){
            parent[x_parent] = y_parent;
        }else{
            parent[y_parent] = x_parent;
            rank[x_parent]++;
        }
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        rank.resize(n+1 , 0);
        parent.resize(n + 1);

        for(int i = 1 ; i <= n ; i++){
            parent[i] = i;
        }
        
        for(auto& edge : edges){
            int u = edge[0];
            int v = edge[1];

            int u_parent = find(u);
            int v_parent = find(v);

            if(u_parent == v_parent){
                return {u , v};
            }else{
                unionSet(u , v);
            }
        }
        return {};
    }
};