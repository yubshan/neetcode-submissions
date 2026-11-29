
class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {

        int n = numCourses;

        vector<int> indegree(n, 0);
        vector<vector<int>> graph(n);

        // 1. Build graph
        for(auto p : prerequisites) {
            graph[p[1]].push_back(p[0]);
        }

        // 2. Calculate indegree
        for(int i = 0; i < n; i++) {
            for(auto v : graph[i]) {
                indegree[v]++;
            }
        }

        // 3. Push zero-indegree nodes
        queue<int> q;

        for(int i = 0; i < n; i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }

        // 4. Kahn's Algorithm
        int count = 0;

        while(!q.empty()) {

            int node = q.front();
            q.pop();

            count++;

            for(int neighbor : graph[node]) {

                indegree[neighbor]--;

                if(indegree[neighbor] == 0) {
                    q.push(neighbor);
                }
            }
        }

        // 5. Cycle detection
        return count == n;
    }
};
