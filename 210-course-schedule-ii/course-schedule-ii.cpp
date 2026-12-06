class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>>adj(numCourses);
        vector<int>indegree(numCourses , 0);
        for(auto &pre : prerequisites){
            int course = pre[0];
            int required = pre[1];
            adj[required].push_back(course);
            indegree[course]++;
        }
        queue<int>que;
        for(int i = 0 ; i < numCourses ; i++){
            if(indegree[i] == 0){
                que.push(i);
            }
        }
        vector<int>result;
        while(!que.empty()){
            int node = que.front();
            que.pop();
            result.push_back(node);
            for(auto &neighbor : adj[node]){
                indegree[neighbor]--;
                if(indegree[neighbor] == 0){
                    que.push(neighbor);
                }
            }
        }
        if(result.size() == numCourses){
            return result;
        }
        return {};
    }
};