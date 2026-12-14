class DSU {
private:
    vector<int> rank;
    vector<int> parent;
    int component;

public:
    DSU(int n) {
        parent.resize(n + 1);
        rank.resize(n + 1, 0);
        component = n;

        for (int i = 1; i <= n; i++) {
            parent[i] = i;
        }
    }

    int find(int x) {
        if (x == parent[x]) {
            return x;
        }
        return parent[x] = find(parent[x]);
    }

    void unite(int x, int y) {
        int x_parent = find(x);
        int y_parent = find(y);

        if (x_parent == y_parent) return;

        if (rank[x_parent] > rank[y_parent]) {
            parent[y_parent] = x_parent;
        }
        else if (rank[x_parent] < rank[y_parent]) {
            parent[x_parent] = y_parent;
        }
        else {
            parent[x_parent] = y_parent;
            rank[y_parent]++;
        }

        component--;
    }

    bool isSingle() {
        return component == 1;
    }
};

class Solution {
public:
    int maxNumEdgesToRemove(int n, vector<vector<int>>& edges) {

        sort(edges.begin(), edges.end(), [](auto& x, auto& y) {
            return x[0] > y[0];
        });

        DSU Alice(n);
        DSU Bob(n);

        int addedEdge = 0;

        for (auto& edge : edges) {
            int type = edge[0];
            int u = edge[1];
            int v = edge[2];

            if (type == 3) {
                bool edgeAddKra = false;

                if (Alice.find(u) != Alice.find(v)) {
                    Alice.unite(u, v);
                    edgeAddKra = true;
                }

                if (Bob.find(u) != Bob.find(v)) {
                    Bob.unite(u, v);
                    edgeAddKra = true;
                }

                if (edgeAddKra) {
                    addedEdge++;
                }
            }
            else if (type == 2) {
                if (Bob.find(u) != Bob.find(v)) {
                    Bob.unite(u, v);
                    addedEdge++;
                }
            }
            else {
                if (Alice.find(u) != Alice.find(v)) {
                    Alice.unite(u, v);
                    addedEdge++;
                }
            }
        }

        if (Alice.isSingle() && Bob.isSingle()) {
            return edges.size() - addedEdge;
        }

        return -1;
    }
};
