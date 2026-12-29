class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        // DAG is Given numberedf rom 0 to n 
        // Then They are Arranged in order and 1 based 
        // Then we have to calculate teh profit  by value product of the positio * score[i]

        vector<int> prereq(n, 0);
        for (const auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            prereq[v] |= (1 << u);
        }
        int totalMasks = 1 << n;
        // Use -1 to mark invalid/unreachable topological subsets
        vector<long long> dp(totalMasks, -1);
        dp[0] = 0;

        for (int mask = 0; mask < totalMasks; ++mask) {
            if (dp[mask] == -1) continue;

            // The next node placed will be at 1-based position (pos)
            long long pos = __builtin_popcount(mask) + 1;

            for (int i = 0; i < n; ++i) {
                // If node i is not visited yet AND all its prerequisites are met
                if (!(mask & (1 << i)) && ((mask & prereq[i]) == prereq[i])) {
                    int nextMask = mask | (1 << i);
                    dp[nextMask] = max(dp[nextMask], dp[mask] + 1LL * score[i] * pos);
                }
            }
        }

        return dp[totalMasks - 1];
    }
        
    
};