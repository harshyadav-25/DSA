class Solution {
int minRow, minCol, maxRow, maxCol;
public:
    void dfs(int i, int j, vector<vector<int>>& land, vector<vector<int>>& visited){
        int n = land.size();
        int m = land[0].size();
        visited[i][j] = 1;
        int dx[] = {-1,1,0,0};
        int dy[] = {0,0,-1,1};
        minRow = min(i, minRow);
        minCol = min(j, minCol);
        maxRow = max(i, maxRow);
        maxCol = max(j, maxCol);
        for(int k = 0; k < 4; k++){
            int X = i + dx[k];
            int Y = j + dy[k];
            if(X >= 0 && X < n && Y>=0 && Y < m && land[X][Y] == 1 && !visited[X][Y]){
                dfs(X, Y, land, visited);

            }
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();
        vector<vector<int>> visited(n, vector<int>(m, 0));
        vector<vector<int>> ans;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(!visited[i][j] && land[i][j] == 1){
                    minRow = i;
                    maxRow = i;
                    minCol = j;
                    maxCol = j;
                    dfs(i, j, land, visited);
                    ans.push_back({i, j, maxRow, maxCol});
                }
            }
        }
        return ans;
    }
};