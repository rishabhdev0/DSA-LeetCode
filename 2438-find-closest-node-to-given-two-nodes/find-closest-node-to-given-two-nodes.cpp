class Solution {
public:
    void dfs(int node , vector<int>& edges , vector<int>& dist , vector<bool>& visited){
       visited[node] = true;
       int neighbor = edges[node];
       if(neighbor != -1 && !visited[neighbor]){
          visited[neighbor] = true;
          dist[neighbor] = 1 + dist[node];
          dfs(neighbor , edges , dist , visited);
       }
    }

    int closestMeetingNode(vector<int>& edges, int node1, int node2) {
        int n = edges.size();
        vector<int>dist_1(n , INT_MAX);
        vector<int>dist_2(n , INT_MAX);

        vector<bool>visited_1(n , false);
        vector<bool>visited_2(n , false);

        dist_1[node1] = 0;
        dist_2[node2] = 0;

        dfs(node1 , edges , dist_1 , visited_1);
        dfs(node2 , edges , dist_2 , visited_2);

        int min_idx = -1;
        int min_dist = INT_MAX;
        for(int i = 0 ; i < n ; i++){
            int maxD = max(dist_1[i] , dist_2[i]);
            if(min_dist > maxD){
                min_dist = maxD;
                min_idx = i;
            }
        }
        return min_idx;
    }
};