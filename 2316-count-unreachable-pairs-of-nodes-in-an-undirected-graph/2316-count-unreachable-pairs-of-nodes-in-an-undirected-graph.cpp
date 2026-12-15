class Solution {
public:
    int bfs(vector<vector<int>>& adj,vector<bool>& visited, int node){
        visited[node] = true;
        queue<int> q;
        q.push(node);
        int size = 0;
        while(!q.empty()){
            int u = q.front();
            q.pop();
            size++;
            for(auto& v : adj[u]){
                if(!visited[v]){
                    visited[v] = true;
                    q.push(v);
                }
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
                int size = bfs(adj,visited,i);
                total += size * rem;
                rem += size;
            }
            
        }
        return total;
        
    }
};