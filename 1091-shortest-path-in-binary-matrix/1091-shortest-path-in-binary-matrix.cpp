class Solution {
public:
    int dx[8] = {-1,-1,-1,0,0,1,1,1};
    int dy[8] = {-1,0,1,-1,1,-1,0,1};
    int bfs(vector<vector<int>>& grid){
        int n = grid.size();
        queue<pair<int, int>>q;
        vector<vector<int>> dist(n, vector<int>(n, -1));
        q.push({0, 0});
        dist[0][0] = 1;
        while(!q.empty()){
            int x = q.front().first;
            int y = q.front().second;
            q.pop();
            if(x == n - 1 && y == n - 1) return dist[x][y];
            for(int k = 0; k < 8; k++){
                int X = x + dx[k];
                int Y = y + dy[k];
                if(X >= 0 && X < n && Y >= 0 && Y < n && grid[X][Y] == 0 && dist[X][Y] == -1){
                    dist[X][Y] = dist[x][y] + 1;
                    q.push({X, Y});
                }
            }
        }
        return -1;

    }
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        if(grid[0][0] == 1 || grid[n - 1][n - 1] == 1) return -1;
        return bfs(grid);
    }
};