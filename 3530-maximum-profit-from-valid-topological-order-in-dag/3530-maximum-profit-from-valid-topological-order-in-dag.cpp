
class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {

        int total = 1 << n;

        // need[i] stores all prerequisites of node i
        vector<int> need(n, 0);

        for (auto& e : edges) {
            int u = e[0];
            int v = e[1];

            // Mark u as a prerequisite of v
            need[v] |= (1 << u);
        }

        // dp[mask] = maximum profit for the processed nodes
        vector<int> dp(total, -1);

        // Initially, no nodes are processed
        dp[0] = 0;

        // Try every possible subset of processed nodes
        for (int mask = 0; mask < total; mask++) {

            // Skip unreachable states
            if (dp[mask] == -1) continue;

            // Position of the next node (1-based)
            int pos = __builtin_popcount((unsigned)mask) + 1;

            // Try selecting each unprocessed node
            for (int i = 0; i < n; i++) {

                // Skip if node i is already processed
                if (mask & (1 << i)) continue;

                // Check whether all prerequisites are processed
                if ((mask & need[i]) == need[i]) {

                    // Mark node i as processed
                    int newMask = mask | (1 << i);

                    // Update maximum profit
                    dp[newMask] = max(
                        dp[newMask],
                        dp[mask] + score[i] * pos
                    );
                }
            }
        }

        // Return maximum profit after processing all nodes
        return dp[total - 1];
    }
};
