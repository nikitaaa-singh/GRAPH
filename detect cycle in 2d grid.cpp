class Solution {
public:
    int m, n;
    vector<vector<bool>> visited;

    bool dfs(vector<vector<char>>& grid, int r, int c,
             int pr, int pc, char ch) {

        visited[r][c] = true;

        int dr[4] = {-1, 1, 0, 0};
        int dc[4] = {0, 0, -1, 1};

        for (int i = 0; i < 4; i++) {
            int nr = r + dr[i];
            int nc = c + dc[i];

            if (nr < 0 || nr >= m || nc < 0 || nc >= n)
                continue;

            if (grid[nr][nc] != ch)
                continue;

            // Skip the parent cell
            if (nr == pr && nc == pc)
                continue;

            // Cycle found
            if (visited[nr][nc])
                return true;

            if (dfs(grid, nr, nc, r, c, ch))
                return true;
        }

        return false;
    }

    bool containsCycle(vector<vector<char>>& grid) {

        m = grid.size();
        n = grid[0].size();

        visited.assign(m, vector<bool>(n, false));

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (!visited[i][j]) {
                    if (dfs(grid, i, j, -1, -1, grid[i][j]))
                        return true;
                }

            }
        }

        return false;
    }
};
