class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        vector<int> colour(graph.size(), -1);
        queue<int> q;
        for(int i = 0; i < graph.size(); i++){
            if(colour[i] != -1) continue;
            q.push(i);
            colour[i] = 0;
            while(!q.empty()){
                auto node = q.front();
                q.pop();
                for(int j : graph[node]){
                    if(colour[j] == -1){
                        colour[j] = 1 - colour[node];
                        q.push(j);
                    }
                    else if(colour[j] == colour[node]) return false;
                }
            }
        }
        return true;
    }
};