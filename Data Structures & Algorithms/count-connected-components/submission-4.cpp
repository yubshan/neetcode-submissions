class Solution {
   class DSU{
        vector<int> parent;
        vector<int> rank;
        unordered_set<int> pCount;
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
        void unionByRank(int a, int b){
            int pA = find(a);
            int pB = find(b);
            if(pA == pB) return;
            if(rank[pA] == rank[pB]){
                parent[pB] = parent[pA];
                rank[pA]++;
            }else if(rank[pA] > rank[pB]){
                parent[pB] = parent[pA];
            }else{
                parent[pA] = parent[pB];
            }
        }
        int parentCount(){
            for(int i = 0 ; i< parent.size() ; i++){
                int p = find(parent[i]);
                if(!pCount.count(p)){
                    pCount.insert(p);
                }
            }
            return pCount.size() ? pCount.size() : 0;
        }

   };
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        DSU dsu(n);
        for(auto e : edges){
            dsu.unionByRank(e[0], e[1]);
        }

        return dsu.parentCount();
    }
};
