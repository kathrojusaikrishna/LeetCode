// Problem: Cheapest flights with atmost k stops
// Difficulty: Medium
//platform: Leetcode
// Approach: DP
// Time: O(n*k)
// Space: O(n*k)

class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        
        const int INF = 1e9;
        vector<vector<int>>dp(n, vector<int>(k+2,INF));

        dp[src][0] = 0;
        for(int stop=1;stop <=k+1;stop++){

            for(int u=0;u<n;u++){
                dp[u][stop] = dp[u][stop-1];
            }
            for(auto& e : flights){
                int u = e[0];
                int v = e[1];
                int w = e[2];

                if(dp[u][stop-1]==INF)continue;
                dp[v][stop] = min(dp[v][stop], dp[u][stop-1]+w);
            }
        }

        return dp[dst][k+1]==INF ? -1 : dp[dst][k+1];
    }
};