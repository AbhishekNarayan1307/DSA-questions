class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        queue<int>q;
        vector<int> outDegree(n);
        for(int i = 0; i < n; i++){
            outDegree[i] = graph[i].size();
            if(outDegree[i] == 0){
                q.push(i);
            }
        }
        vector<vector<int>> adj(n);
        for(int it = 0; it < n; it++){
            for(int j : graph[it]){
                adj[j].push_back(it);
            }
        }
        vector<int>res;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            res.push_back(node);
            for(auto it : adj[node]){
                outDegree[it]--;
                if(outDegree[it] == 0){
                    q.push(it);
                }
            }
        }
        sort(res.begin(), res.end());
        return res;
    }
};