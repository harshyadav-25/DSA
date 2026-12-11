class Solution {
public:
    vector<int> topobfs(int n, vector<vector<int>>& adj, vector<int>& indegree){
        queue<int> q;
        vector<int> result;
        int c = 0;
        for(int i = 0; i < indegree.size(); i++){
            if(indegree[i] == 0){
                c++;
                q.push(i);
                result.push_back(i);
            }
        }
        while(!q.empty()){
            int u = q.front();
            q.pop();
            for(auto& v : adj[u]){
                indegree[v]--;
                if(indegree[v] == 0){
                    c++;
                    q.push(v);
                    result.push_back(v);
                }
                
            }

        }
        if(c == n) return result;
        return {};
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        int n = numCourses;
        vector<vector<int>> adj(n);
        vector<int> indegree(n, 0);
        for(auto& course : prerequisites){
            int u = course[0];
            int v = course[1];
            adj[v].push_back(u);
            indegree[u]++;
        }
        return topobfs(n, adj, indegree);
    }
};