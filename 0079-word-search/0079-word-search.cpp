class Solution {
private:
    bool dfs(vector<vector<char>>& board, vector<vector<int>> &visited,string word, int i, int j, int k){
        
        if(k == word.size() - 1) return true;
        int n = board.size();
        int m = board[0].size();
        visited[i][j] = 1;
        int x[] = {-1, 0, 1, 0};
        int y[] = {0, -1, 0, 1};
        for(int d = 0; d < 4; d++){
            int nRow = i + x[d];
            int nCol = j + y[d];
            if(nRow >= 0 && nRow < n && nCol >= 0 && nCol<m && board[nRow][nCol] == word[k+1] && !visited[nRow][nCol]){
                if(dfs(board, visited, word, nRow, nCol, k + 1)) {
                    visited[i][j] = 0;
                    return true;
                }
            }
        }
        visited[i][j] = 0;
        return false;

    }
public:
    bool exist(vector<vector<char>>& board, string word) {
        int n = board.size();
        int m = board[0].size();
        vector<vector<int>> visited(n, vector<int> (m, 0));
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(board[i][j] == word[0] && dfs(board, visited, word, i, j, 0)) return true;
            }
        }
        return false;
    }
};