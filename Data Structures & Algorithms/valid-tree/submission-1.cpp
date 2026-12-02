class Solution {
    bool cycleDFS(vector<vector<int>> &graph,vector<bool>&vis,  int cur, int head){
        vis[cur] = true;
        for(auto g : graph[cur]){
            if(vis[g] && head != g ) return true;
            else if (vis[g]) continue;
            if(cycleDFS(graph, vis, g, cur)){
                return true;
            };
        }
        return false;
    }
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if(edges.size() != n-1) return false;
        vector<vector<int>> graph(n);
        vector<bool>vis(n, false);
        for(auto e : edges){
            graph[e[0]].push_back(e[1]);
            graph[e[1]].push_back(e[0]);
        };
        
        bool res = cycleDFS(graph, vis, 0, -1);
        if(res) return false;
        for(int i =0; i < n; i++){
            if(!vis[i]) return false;
        }
        return true;

    }
};

