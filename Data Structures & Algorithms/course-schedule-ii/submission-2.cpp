class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        int n = numCourses;
        vector<vector<int>> graph(n);
        vector<int>indegree(n, 0);

        for(auto p : prerequisites){
            graph[p[1]].push_back(p[0]);
        }

        for(int i =0 ; i < n; i++){
            for(int v : graph[i]){
                indegree[v]++;
            }
        }

        queue<int> q;


        for(int i =0 ;  i < n ; i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }


        vector<int> order;

        while(!q.empty()){
            int node = q.front();
            q.pop();

            order.push_back(node);

            for(auto g : graph[node]){
                indegree[g]--;
                if(indegree[g] == 0){
                    q.push(g);
                }
            }
        }

        if(order.size() != n){
            return {};
        }
        return order;
    }

};
