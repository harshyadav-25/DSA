class Solution {
    vector<int> rank;
    vector<int> parent;
public:
    int find(int x){
        if(x == parent[x]) return x;
        return parent[x] = find(parent[x]);
    }
    void UNION(int x, int y){
        int x_parent = find(x);
        int y_parent = find(y);
        if(x_parent == y_parent) return;
        if(rank[x_parent] > rank[y_parent]){
            parent[y_parent] = x_parent;
        }else if(rank[x_parent] < rank[y_parent]){
            parent[x_parent] = y_parent;
        }else{
            parent[y_parent] = x_parent;
            rank[x_parent]++;
        }
    }
    long long countPairs(int n, vector<vector<int>>& edges) {
        parent.resize(n);
        rank.assign(n, 0);
        long long total = 0;
        long long rem = 0;
        for(int i = 0; i < n; i++){
            parent[i] = i;
        }
        unordered_map<long, long> mp;
        for(auto& edge : edges){
            UNION(edge[0], edge[1]);
        }
        for(int i = 0; i < n; i++){
            mp[find(i)]++;
        }
        for(auto& it : mp){
            int size = it.second;
            total += size * rem;
            rem += size;
        }
        return total;
    }


};