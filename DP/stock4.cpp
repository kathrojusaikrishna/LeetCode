// Problem: Best time to buy and sell stock IIIV
// Difficulty: Hard
//platform: Leetcode
// Approach: DP
// Time: O(n*k)
// Space: O(n*k) -> for dp

class Solution {
public:
    vector<vector<vector<int>>>dp;
    vector<int>prices;

    int solve(int index, int buy, int cap){
        int n = prices.size();
        if(index==n)return 0;
        if(cap==0)return 0;

        if(dp[index][buy][cap]!=-1){
            return dp[index][buy][cap];
        }

        int ans=0;
        if(buy){
            ans = max(ans, -prices[index]+solve(index+1,0,cap));

            ans = max(ans, solve(index+1,1,cap));
        }else{

            ans = max(ans, prices[index]+solve(index+1,1,cap-1));
            ans = max(ans, solve(index+1,0,cap));
        }

        return dp[index][buy][cap] = ans;
    }
    int maxProfit(int k,vector<int>& prices) {

        this->prices = prices;
        int n = prices.size();

        dp.assign(n,vector<vector<int>>(2,vector<int>(k+1,-1)));

        return solve(0,1,k);

    }
};