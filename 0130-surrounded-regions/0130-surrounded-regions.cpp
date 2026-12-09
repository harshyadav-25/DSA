class Solution {
public:
    void dfs(int sr, int sc, vector<vector<int>>& visited, vector<vector<char>>& board){
        int rows[] = {1,0,-1,0};
        int cols[] = {0,1,0,-1};
        int n = board.size();
        int m = board[0].size();
        visited[sr][sc] = 1;
        for(int i = 0; i < 4; i++){
            int r = sr + rows[i];
            int c = sc + cols[i];
            if(r >= 0 && c >=0 && r < n && c < m && !visited[r][c] && board[r][c] == 'O'){
                dfs(r, c, visited, board);
            }
        }
    }
    void solve(vector<vector<char>>& board) {
        int n = board.size();
        if(n == 0) return;
        int m = board[0].size();
        vector<vector<int>> visited(n, vector<int>(m, 0));
        for(int j = 0; j < m; j++){
            if(!visited[0][j] && board[0][j] == 'O'){
                dfs(0, j, visited, board);
            }
            if(!visited[n - 1][j] && board[n - 1][j] == 'O'){
                dfs(n - 1, j, visited, board);
            }
        }
        for(int i = 0; i < n; i++){
            if(!visited[i][0] && board[i][0] == 'O'){
                dfs(i, 0, visited, board);
            }
            if(!visited[i][m - 1] && board[i][m - 1] == 'O'){
                dfs(i, m - 1, visited, board);
            }

        }
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(board[i][j] == 'O' && !visited[i][j]){
                    board[i][j] = 'X';
                }
            }
        }
    }
};