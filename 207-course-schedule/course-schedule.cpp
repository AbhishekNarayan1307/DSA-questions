class Solution {
public:
    bool dfs(vector<vector<int>>&adj, int i, vector<int>&vis){
        vis[i] = 1;
        for(int it : adj[i]){
            if(vis[it] == 1) return false;
            if(!vis[it] && !dfs(adj, it, vis)) return false;
        }
        vis[i] = 2;
        return true;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>>adj(numCourses);
        for(auto it : prerequisites){
            adj[it[1]].push_back(it[0]);
        }
        vector<int>vis(numCourses, 0);
        for(int i = 0; i < numCourses; i++){
            if(!vis[i] && !dfs(adj, i, vis)) return false;
        }
        return true;
    }
};