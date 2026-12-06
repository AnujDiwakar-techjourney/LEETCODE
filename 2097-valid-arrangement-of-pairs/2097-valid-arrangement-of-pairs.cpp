class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> indeg, outdeg;

        for (auto &p : pairs) {
            adj[p[0]].push_back(p[1]);
            outdeg[p[0]]++;
            indeg[p[1]]++;
        }

        int start = pairs[0][0];

        for (auto &[node, deg] : outdeg) {
            if (outdeg[node] == indeg[node] + 1) {
                start = node;
                break;
            }
        }

        vector<vector<int>> ans;

        function<void(int)> dfs = [&](int u) {
            auto &edges = adj[u];

            while (!edges.empty()) {
                int v = edges.back();
                edges.pop_back();

                dfs(v);

                ans.push_back({u, v});
            }
        };

        dfs(start);

        reverse(ans.begin(), ans.end());
        return ans;
    }
};