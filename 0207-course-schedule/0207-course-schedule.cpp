class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        // here if cycle present then we can't take so use topo sort
        int n = numCourses;
        vector<vector<int>> adj(n);
        vector<int> indegree(n, 0);
        for(auto& course : prerequisites){
            int u = course[1];
            int v= course[0];
            adj[u].push_back(v);
            indegree[v]++;
        }
        queue<int> q;
        for(int i = 0; i < n; i++){
            if(indegree[i] == 0){
                q.push(i);
                
            }
        }
        int c = 0;
        while(!q.empty()){
            c++;
            int u = q.front();
            q.pop();
            for(auto& v : adj[u]){
                indegree[v]--;
                if(indegree[v] == 0) q.push(v);
            }
        }
        return c == n;
    }
};