class Solution {
    void dfs(vector<vector<int>>&graph, vector<bool>&vis, int cur, int head){
        vis[cur] = true;
        for(auto g : graph[cur]){
            if(vis[g]) continue;
            dfs(graph, vis, g, cur);
        }
        return;
    }
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> graph(n);

        for(auto e : edges){
            graph[e[0]].push_back(e[1]);
            graph[e[1]].push_back(e[0]);
        }

        vector<bool>vis(n, false);
        int count = 0;
        for(int i = 0 ; i < n ; i++){
            if(!vis[i]){
                dfs(graph, vis, i, -1);
                count++;
            }
        }
        return count;

    }
};
