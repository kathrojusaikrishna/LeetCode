// Problem: Count vowels permutaion
// Difficulty: Hard
//platform: Leetcode
// Approach: DP
// Time: O(n)
// Space: O(n)

class Solution {
public:
    const int MOD = 1e9+7;
    vector<vector<int>>adj;
    vector<vector<int>>dp;
    
    int solve(int n, int c){
        if(n==1)return 1;

        if(dp[n][c]!=-1){
            return dp[n][c];
        }

        int ans=0;

        for(auto& prev : adj[c]){
            ans = (ans + solve(n-1,prev))%MOD;
        }

        return dp[n][c] = ans;
    }
    int countVowelPermutation(int n) {

        adj = {
            {1,2,4},
            {0,2},
            {1,3},
            {2},
            {2,3},
        };
        
        dp.assign(n+1,vector<int>(5,-1));
        int total=0;
        for(int i=0;i<=4;i++){
            total = (total + solve(n,i))%MOD;
        }
        return total;
    }
};