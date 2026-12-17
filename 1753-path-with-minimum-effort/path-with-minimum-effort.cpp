class Solution {
public:
    vector<pair<int, int>> dirs = {{0,1},{0,-1},{1,0},{-1,0}};
    int minimumEffortPath(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();
        priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> pq;
        vector<vector<int>> dis(m, vector<int>(n, INT_MAX));
        dis[0][0] = 0;
        pq.push({0, {0,0}});
        while(!pq.empty()){
            auto it = pq.top();
            pq.pop();
            int diff = it.first;
            int row = it.second.first;
            int col = it.second.second;

            if(row == m-1 && col == n-1) return diff;
            for(auto[dx, dy] : dirs){
                int nx = row + dx;
                int ny = col + dy;
                if(nx < 0 || nx >= heights.size() || ny < 0 || ny >= heights[0].size()) continue;
                int newEffort = max(diff, abs( heights[nx][ny] - heights[row][col]));
                if(newEffort < dis[nx][ny]){
                    dis[nx][ny] = newEffort;
                    pq.push({newEffort, {nx, ny}});
                }
            }
        }
        return 0;
    }
};