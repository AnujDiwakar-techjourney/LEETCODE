class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> preNums(n + 1, 0);
        vector<long long> preCost(n + 1, 0);

        for (int i = 0; i < n; i++) {
            preNums[i + 1] = preNums[i] + nums[i];
            preCost[i + 1] = preCost[i] + cost[i];
        }

        vector<long long> dp(n + 1, LLONG_MAX);
        dp[n] = 0;

        for (int i = n - 1; i >= 0; i--) {
            for (int j = i; j < n; j++) {

                long long sumCost = preCost[j + 1] - preCost[i];

                long long total =
                    preNums[j + 1] * sumCost
                    + 1LL * k * (preCost[n] - preCost[i])
                    + dp[j + 1];

                dp[i] = min(dp[i], total);
            }
        }

        return dp[0];
    }
};
