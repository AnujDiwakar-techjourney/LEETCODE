class Solution {
public:
    string s1, s2;
    int n, m;

    set<tuple<int, int, int>> visited;

    bool dfs(int i, int j, int diff) {

        if (i == n && j == m) {
            return diff == 0;
        }

        if (visited.count({i, j, diff})) {
            return false;
        }

        visited.insert({i, j, diff});
        int num = 0;

        for (int k = i; k < n && isdigit(s1[k]); k++) {
            num = num * 10 + (s1[k] - '0');

            if (dfs(k + 1, j, diff + num)) {
                return true;
            }
        }
        num = 0;

        for (int k = j; k < m && isdigit(s2[k]); k++) {
            num = num * 10 + (s2[k] - '0');

            if (dfs(i, k + 1, diff - num)) {
                return true;
            }
        }

        if (diff > 0 && j < m && isalpha(s2[j])) {
            if (dfs(i, j + 1, diff - 1)) {
                return true;
            }
        }

        if (diff < 0 && i < n && isalpha(s1[i])) {
            if (dfs(i + 1, j, diff + 1)) {
                return true;
            }
        }

        if (diff == 0 && i < n && j < m &&
            isalpha(s1[i]) && isalpha(s2[j]) &&
            s1[i] == s2[j]) {

            if (dfs(i + 1, j + 1, 0)) {
                return true;
            }
        }

        return false;
    }

    bool possiblyEquals(string a, string b) {

        s1 = a;
        s2 = b;

        n = s1.size();
        m = s2.size();

        visited.clear();

        return dfs(0, 0, 0);
    }
};