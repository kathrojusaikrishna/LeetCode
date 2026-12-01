// Problem: Best time to buy and sell stock with transaction fee
// Difficulty: Medium
//platform: Leetcode
// Approach: DP
// Time: O(n)
// Space: O(n) -> for dp

class Solution {
public:
    vector<vector<int>>dp;
    vector<int> prices;
    int fee;
    int solve(int index, int buy){
        int n = prices.size();
        if(index==n)return 0;

        if(dp[index][buy]!=-1){
            return dp[index][buy];
        }

        int ans= 0;
        if(buy){

            ans= max(ans, -prices[index]+solve(index+1,0));
            ans = max(ans, solve(index+1,1));
        }else{

            ans = max(ans, -fee+prices[index]+solve(index+1,1));
            ans = max(ans, solve(index+1,0));
        }

        return dp[index][buy] = ans;
    }
    int maxProfit(vector<int>& prices, int fee) {
        
        this->prices = prices;
        this->fee = fee;
        int n = prices.size();

        dp.assign(n,vector<int>(2,-1));
        
        return solve(0,1);
    }
};