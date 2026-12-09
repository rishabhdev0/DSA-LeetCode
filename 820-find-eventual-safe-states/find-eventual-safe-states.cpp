class Solution {
public:
    bool cycleDetact(int node , vector<vector<int>>& graph , vector<bool>& visited , vector<bool>& inRecursion){
        visited[node] = true;
        inRecursion[node] = true;

        for(auto& neighbor : graph[node]){
            if(!visited[neighbor] && cycleDetact(neighbor , graph , visited , inRecursion)){
                return true;
            }
            else if(inRecursion[neighbor] ==  true){
                return true;
            }
        }
        inRecursion[node] = false;
        return false;
    } 
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
         int n = graph.size();
         vector<bool>visited(n , false);
         vector<bool>inRecursion(n , false);

         for(int i = 0 ; i < n ; i++){
            if(!visited[i]){
                cycleDetact(i , graph , visited , inRecursion);
            }
         }
         vector<int>safeNode;
         for(int i = 0 ; i < n ; i++){
            if(inRecursion[i] == false){
                safeNode.push_back(i);
            }
         }
         return safeNode;
    }
};