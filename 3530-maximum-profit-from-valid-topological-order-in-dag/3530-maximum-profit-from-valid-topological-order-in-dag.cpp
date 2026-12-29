class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {

        int total = 1 << n;

        vector<int> need(n, 0);

        for (auto &edge : edges) {
            int u = edge[0];
            int v = edge[1];

            need[v] |= (1 << u);
        }

        vector<int> dp(total, -1);

        dp[0] = 0;

        for (int mask = 0; mask < total; mask++) {

            if (dp[mask] == -1)
                continue;

            int pos = __builtin_popcount((unsigned int)mask) + 1;

            for (int i = 0; i < n; i++) {

                if (mask & (1 << i))
                    continue;

                if ((mask & need[i]) != need[i])
                    continue;

                int newMask = mask | (1 << i);

                dp[newMask] = max(
                    dp[newMask],
                    dp[mask] + score[i] * pos
                );
            }
        }

        return dp[total - 1];
    }
};