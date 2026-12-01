class Solution {
   class DSU{
        vector<int> parent;
        vector<int> rank;
public:
        DSU(int n){
            for(int i =0 ; i < n ; i++){
                parent.push_back(i);
            }
            rank.resize(n, 0 );
        }
        int find(int x){
            if(parent[x] == x ) return x;
            return parent[x] = find(parent[x]);
        }
        bool unionByRank(int a, int b){
            int pA = find(a);
            int pB = find(b);
            if(pA == pB) return false;
            if(rank[pA] == rank[pB]){
                parent[pB] = parent[pA];
                rank[pA]++;
            }else if(rank[pA] > rank[pB]){
                parent[pB] = parent[pA];
            }else{
                parent[pA] = parent[pB];
            }
            return true;
        }

   };
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        DSU dsu(n);
        int count = n;
        for(auto e : edges){
           if (dsu.unionByRank(e[0], e[1])){
                --count; 
           };
        }

        return count;
    }
};
