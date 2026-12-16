class Solution {
int dx[4] = {-1,1,0,0};
int dy[4] = {0,0,-1,1};
public:
    int dfs(vector<vector<int>>& grid,  vector<vector<int>>& visited, int i , int j){
        int n = grid.size();
        int m = grid[0].size();
        if(i < 0 || i >= n || j < 0 || j >= m) return 1;
        if(grid[i][j] == 0) return 1;
        if(visited[i][j]) return 0;
        visited[i][j] = 1;
        int peri = 0;
        for(int k = 0; k < 4; k++){
            int X = i + dx[k];
            int Y = j + dy[k];
            
            peri += dfs(grid, visited, X, Y);
            
        }
        return peri;
    }
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> visited(n, vector<int>(m, 0));
        int perimeter = 0;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(!visited[i][j] && grid[i][j] == 1){
                    perimeter += dfs(grid, visited, i , j);
                }
            }
        }
        return perimeter;
    }
};