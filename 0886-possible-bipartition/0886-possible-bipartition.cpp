class Solution {
public:
    bool helperdfs(vector<vector<int>>& adj, vector<int>& color, int u, int currColor){
        color[u] = currColor;
        for(auto& v : adj[u]){
            if(color[v] == currColor) return false;
            if(color[v] == -1){
                if(helperdfs(adj, color, v, 1 - currColor) == false) return false;
            }

        }
        return true;
    }
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        vector<vector<int>> adj(n + 1);
        for(auto edge : dislikes){
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int> color(n+1, - 1);
        for(int i = 1; i <= n; i++){
            if(color[i] == -1){
                if(helperdfs(adj, color, i , 0) == false){
                    return false;
                } 
            }
        }
        return true;
    }
};