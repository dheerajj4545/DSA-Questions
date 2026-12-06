class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid,
                         vector<int>& target) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> vis(m, vector<int>(n, 0));
        queue<pair<int, int>> q;

        q.push({target[0], target[1]});
        vis[target[0]][target[1]] = 1;

        int dr[] = {-1, 0, 1, 0};
        int dc[] = {0, 1, 0, -1};

        int steps = 0;

        while(!q.empty()) {
            int size = q.size();

            while(size--) {
                auto [r, c] = q.front();
                q.pop();

                for(int i = 0; i < 4; i++) {

                    if((grid[r][c] & (1 << i)) == 0)
                        continue;

                    int nr = r + dr[i];
                    int nc = c + dc[i];

                    if(nr < 0 || nr >= m ||
                       nc < 0 || nc >= n)
                        return steps + 1;

                    if(!vis[nr][nc]) {
                        vis[nr][nc] = 1;
                        q.push({nr, nc});
                    }
                }
            }
            steps++;
        }

        return -1;
    }
};