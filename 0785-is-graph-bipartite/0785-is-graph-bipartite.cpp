class Solution {
private:
    bool dfs(vector<vector<int>>& adj, vector<int>& color, int curr, int currColor){
        color[curr] = currColor;
        for(auto& v : adj[curr]){
            if(color[v] == color[curr]) return false;
            if(color[v] == -1){
                int nextColor = 1 - color[curr];
                if(dfs(adj, color, v, nextColor) == false){
                    return false;
                }
            }
        }
        return true;
    }
public:
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> color(n, -1);
        for(int i = 0; i < n; i++){
            if(color[i] == -1){
                if(dfs(graph, color, i, 1) == false){
                    return false;
                }
            }
        }
        return true;
        
    }
};