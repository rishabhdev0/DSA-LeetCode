class Solution {
public:
    double answer(string src, string target,
                  unordered_map<string, vector<pair<string, double>>>& graph,
                  unordered_set<string>& visited, double current) {

        if (src == target) return current;

        visited.insert(src);

        for (auto& [neighbor, val] : graph[src]) {
            if (visited.find(neighbor) == visited.end()) {

                double result = answer(neighbor, target, graph, visited, current * val);

                if (result != -1.0) return result;
            }
        }

        return -1.0;
    }

    vector<double> calcEquation(vector<vector<string>>& equations,
                                vector<double>& values,
                                vector<vector<string>>& queries) {

        unordered_map<string, vector<pair<string, double>>> graph;

        for (int i = 0; i < equations.size(); i++) {
            string u = equations[i][0];
            string v = equations[i][1];
            double val = values[i];

            graph[u].push_back({v, val});
            graph[v].push_back({u, 1.0 / val});
        }

        vector<double> result;

        for (auto& que : queries) {
            string src = que[0];
            string dest = que[1];

            if (graph.count(src) == 0 || graph.count(dest) == 0) {
                result.push_back(-1.0);
                continue;
            }

            unordered_set<string> visited;

            double ans = answer(src, dest, graph, visited, 1.0);

            result.push_back(ans);
        }

        return result;
    }
};
