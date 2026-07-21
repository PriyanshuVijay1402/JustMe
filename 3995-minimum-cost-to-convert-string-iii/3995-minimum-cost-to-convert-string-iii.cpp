class Solution {
public:
    const long long INF = 1e18;

    int minCost(string source, string target,
                vector<vector<string>>& rules,
                vector<int>& costs) {

        int n = source.size();
        int m = rules.size();

        vector<long long> dp(n + 1, INF);
        dp[n] = 0;

        for (int i = n - 1; i >= 0; i--) {

            // Don't apply any rule
            if (source[i] == target[i] && dp[i + 1] != INF)
                dp[i] = dp[i + 1];

            // Try every rule
            for (int r = 0; r < m; r++) {

                string pattern = rules[r][0];
                string replace = rules[r][1];

                int len = pattern.size();

                if (i + len > n)
                    continue;

                bool ok = true;
                int extra = 0;

                for (int j = 0; j < len; j++) {

                    if (pattern[j] == '*') {
                        extra++;
                    }
                    else if (pattern[j] != source[i + j]) {
                        ok = false;
                        break;
                    }

                    if (replace[j] != target[i + j]) {
                        ok = false;
                        break;
                    }
                }

                if (!ok)
                    continue;

                if (dp[i + len] != INF) {
                    dp[i] = min(dp[i],
                                dp[i + len] + costs[r] + extra);
                }
            }
        }

        return dp[0] == INF ? -1 : dp[0];
    }
};