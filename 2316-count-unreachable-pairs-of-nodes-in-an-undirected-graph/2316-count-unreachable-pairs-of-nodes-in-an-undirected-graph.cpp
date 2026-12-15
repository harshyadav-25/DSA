class Solution {
public:
    int dfs(vector<vector<int>>& adj,vector<bool>& visited, int u){
        visited[u] = true;
        int size = 1;
        for(auto& v : adj[u]){
            if(!visited[v]){
                size+= dfs(adj, visited, v);
            }
        }
        return size;
    }
    long long countPairs(int n, vector<vector<int>>& edges) {
        long long total = 0;
        long long rem = 0;
        vector<vector<int>> adj(n);
        for(auto& edge : edges){
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<bool> visited(n, false);
        for(int i = 0; i < n; i++){
            if(!visited[i]){
                int size = dfs(adj,visited,i);
                total += size * rem;
                rem += size;
            }
            
        }
        return total;
        
    }
};