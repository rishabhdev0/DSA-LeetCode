class Solution {
public:
    long long minimumCost(string source, string target, vector<char>& original, vector<char>& changed, vector<int>& cost) {
        // using floyd warshell algorithm
        vector<vector<long  long>>adjMat(26 , vector<long long>(26 , LLONG_MAX));

        for(int i = 0 ; i < 26 ; i++){
            adjMat[i][i] = 0;
        }

        // direct easy conversion;
        for(int i = 0 ; i < original.size() ; i++){
            int u = original[i] - 'a';
            int v = changed[i] - 'a';
            adjMat[u][v] = min(adjMat[u][v] , (long long)cost[i]);
        }

        for(int k = 0 ; k < 26 ; k++){
            for(int i = 0 ; i < 26 ; i++){
                for(int j = 0 ; j < 26 ; j++){
                    if(adjMat[i][k] != LLONG_MAX && adjMat[k][j] != LLONG_MAX){
                        adjMat[i][j] = min(adjMat[i][j] , adjMat[i][k] + adjMat[k][j]);
                    }
                }
            }
        }

        long long min_cost = 0;;
        for(int i = 0 ; i < source.length() ; i++){
            if(source[i] == target[i]) continue;
            int u = source[i] - 'a';
            int v = target[i] - 'a';
            if(adjMat[u][v] == LLONG_MAX) return -1;
            min_cost += adjMat[u][v];
        }
        return min_cost;
    }
};