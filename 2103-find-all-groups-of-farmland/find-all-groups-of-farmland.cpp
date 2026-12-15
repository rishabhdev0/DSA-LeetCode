class Solution {
public:
    vector<vector<int>> directions = { {-1, 0}, {0, 1}, {0, -1}, {1, 0}};
    vector<vector<int>> result;

    void dfs(int i, int j, vector<vector<int>>& land, vector<vector<bool>>& visited,
        int& max_i, int& max_j) {

        visited[i][j] = true;

        max_i = max(max_i, i);
        max_j = max(max_j, j);

        int n = land.size();
        int m = land[0].size();

        for (auto& dir : directions) {
            int new_i = i + dir[0];
            int new_j = j + dir[1];

            if (new_i >= 0 && new_j >= 0 && new_i < n && new_j < m &&
                !visited[new_i][new_j] && land[new_i][new_j] == 1){
                dfs(new_i, new_j, land, visited, max_i, max_j);
            }
        }
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();

        vector<vector<bool>> visited(n, vector<bool>(m, false));

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (!visited[i][j] && land[i][j] == 1) {
                    int max_i = i;
                    int max_j = j;
                    dfs(i, j, land, visited, max_i, max_j);
                    result.push_back({i, j, max_i, max_j});
                }
            }
        }

        return result;
    }
};