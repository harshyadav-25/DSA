class Solution {
public:
    vector<int> gardenNoAdj(int n, vector<vector<int>>& paths) {
        vector<vector<int>> adj(n+1);
        for(auto& edge : paths){
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int> colors(n + 1, 0);
        for(int i = 1; i<= n; i++){
            bool taken[5] = {false};
            for(auto& v : adj[i]){
                if(colors[v] != 0){
                    taken[colors[v]] = true;
                }
            }
            for(int c = 1; c <= 4; c++){
                if(!taken[c]){
                    colors[i] = c;
                    break;
                }
            }
        }
        vector<int> ans(colors.begin() + 1, colors.end());
        return ans;
        
    }
};