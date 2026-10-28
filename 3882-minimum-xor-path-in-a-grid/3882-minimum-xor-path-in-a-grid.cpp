class Solution {
public:
    int minCost(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();

        int mx = 0;
        for (auto& row : grid)
            for (int x : row) mx = max(mx, x);
        int K = 1;
        while (K <= mx) K <<= 1;

        vector<vector<char>> prev(n, vector<char>(K, 0));
        vector<vector<char>> cur(n, vector<char>(K, 0));

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                fill(cur[j].begin(), cur[j].end(), 0);

                if (i == 0 && j == 0) {
                    cur[0][grid[0][0]] = 1;
                    continue;
                }

                int g = grid[i][j];
                for (int v = 0; v < K; v++) {
                    bool reachable = false;
                    if (i > 0 && prev[j][v]) reachable = true;
                    if (j > 0 && cur[j - 1][v]) reachable = true;
                    if (reachable) cur[j][v ^ g] = 1;
                }
            }
            swap(prev, cur);
        }

        for (int v = 0; v < K; v++)
            if (prev[n - 1][v]) return v;

        return -1;
    }
};