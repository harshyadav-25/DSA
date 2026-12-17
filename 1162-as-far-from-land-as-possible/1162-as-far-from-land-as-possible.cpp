class Solution {
public:
    int maxDistance(vector<vector<int>>& grid) {
        int n = grid.size();
        queue<pair<int, int>> q;
        int land = 0;
        int water = 0;
        vector<vector<int>> dist(n, vector<int>(n, -1));
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == 1){
                    q.push({i, j});
                    dist[i][j] = 0;
                    land++;
                }else{
                    water++;
                }
            }
        }
        if(land == 0 || water == 0) return -1;
        int dx[4] = {-1,1,0,0};
        int dy[4] = {0,0,-1,1};
        int ans = 0;
        while(!q.empty()){
            int x = q.front().first;
            int y = q.front().second;
            q.pop();
            for(int k = 0; k < 4; k++){
                int X = x + dx[k];
                int Y = y + dy[k];
                if(X >= 0 && X < n && Y >= 0 && Y < n && dist[X][Y] == -1){
                    dist[X][Y] = dist[x][y] + 1;
                    ans = max(ans, dist[X][Y]);
                    q.push({X,Y});

                }
            }
        }
        return ans;
        
    }
};