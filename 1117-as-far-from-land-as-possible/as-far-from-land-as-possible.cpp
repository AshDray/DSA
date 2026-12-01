class Solution {
public:
    void bfs(vector<vector<int>>& grid, vector<vector<int>>& vis, queue<pair<int, int>>& q, int& maxi) {
        int m = grid.size();
        int n = grid[0].size();
        int dr[4] = {1, 0, 0, -1};
        int dc[4] = {0, 1, -1, 0};
        
        int dist = -1; 
        
        while (!q.empty()) {
            int sz = q.size();
            dist++; 
            
            while (sz--) {
                auto [r, c] = q.front();
                q.pop();
                
                for (int k = 0; k < 4; k++) {
                    int nr = r + dr[k];
                    int nc = c + dc[k];
                    
                    if (nr >= 0 && nr < m && nc >= 0 && nc < n && !vis[nr][nc] && grid[nr][nc] == 0) {
                        vis[nr][nc] = 1;
                        q.push({nr, nc});
                    }
                }
            }
        }
        
        maxi = dist;
    }

    int maxDistance(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> vis(m, vector<int>(n, 0));
        queue<pair<int, int>> q;
        
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    q.push({i, j});
                    vis[i][j] = 1;
                }
            }
        }
        
        if (q.empty() || q.size() == m * n) {
            return -1;
        }
        
        int maxi = 0;
        bfs(grid, vis, q, maxi);
        
        return maxi;
    }
};