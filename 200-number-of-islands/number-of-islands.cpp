class Solution {
public:
    vector<pair<int, int>> dirs = {{0,1},{0,-1},{1,0},{-1,0}};
    void dfs(vector<vector<char>>& grid, vector<vector<int>>& vis, int x, int y){
        vis[x][y] = 1;
        for(auto[dx, dy]: dirs){
            int nx = x + dx;
            int ny = y + dy;
            if(nx < 0 || nx >= grid.size() || ny < 0 || ny >= grid[0].size() || vis[nx][ny] != 0 || grid[nx][ny] != '1') continue;
            dfs(grid, vis, nx, ny);
        }
        return; 
    }
    int numIslands(vector<vector<char>>& grid) {
        vector<vector<int>> vis(grid.size(), vector<int>(grid[0].size()));
        int res = 0;
        for(int i = 0; i < grid.size(); i++){
            for(int j = 0; j < grid[0].size(); j++){
                if(grid[i][j] == '1' && !vis[i][j]){
                    dfs(grid, vis, i, j);
                    res++;
                }
            }
        }
        return res;
    }
};