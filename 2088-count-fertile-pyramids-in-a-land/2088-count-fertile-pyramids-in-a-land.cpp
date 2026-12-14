class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int ans = 0;
        // create dp
        vector<vector<int>> dp(n, vector<int>(m,0));
        //checking upright pyramid
        for(int i = n - 1; i >= 0; i--){
            for(int j = 0; j < m; j++){
                if(grid[i][j] == 0) continue;
                dp[i][j] = 1;
                if(i + 1 < n && j - 1 >= 0 && j + 1 < m){
                    dp[i][j] = 1 + min(dp[i+1][j - 1], min(dp[i+1][j+1], dp[i+1][j]));
                }
                ans += dp[i][j] - 1;
            }
        }
        //checking for downward pyramid 
        dp.assign(n, vector<int>(m, 0));

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(grid[i][j] == 0) continue;
                dp[i][j] = 1;
                if(i - 1 >= 0 && j - 1 >= 0 && j + 1 < m){
                    dp[i][j] = 1+min(dp[i - 1][j - 1], min(dp[i - 1][j], dp[i - 1][j+1]));
                }
                ans += dp[i][j] - 1;
            }
        }
        return ans;
        
    }
};