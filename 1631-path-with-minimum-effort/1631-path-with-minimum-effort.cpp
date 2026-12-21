class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int n = heights.size();
        int m = heights[0].size();
        vector<vector<int>> res(n, vector<int>(m, INT_MAX));
        priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> pq;

        res[0][0] = 0;
        pq.push({0, {0, 0}});
        int dx[4] = {-1,1,0,0};
        int dy[4] = {0,0,-1,1};
        while(!pq.empty()){
            int diff = pq.top().first;
            int i = pq.top().second.first;
            int j = pq.top().second.second;
            pq.pop();
            for(int k = 0; k < 4; k++){
                int X = i + dx[k];
                int Y = j + dy[k];
                if(X >= 0 && X < n && Y >= 0 && Y < m){
                    int absdiff = abs(heights[i][j] - heights[X][Y]);
                    int maxdiff = max(absdiff, diff);
                    if(res[X][Y] > maxdiff){
                        res[X][Y] = maxdiff;
                        pq.push({maxdiff, {X, Y}});
                    }
                }
            }
        }
        return res[n - 1][m - 1];
    }
};