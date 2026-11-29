// Problem: Count valid k distance strings
// Difficulty: Medium
// Platform: Leetcode
// Approach: calculate no of ways instead of solving it using random algorithms
// Time: O(n)
// Space: O(n) 

class Solution {
public:
    const int MOD = 1e9+7;
    int countValidStrings(int n, int k) {

        vector<int>a(n,26);

        long long ans=26;
        for(int i=1;i<n;i++){
            if(i-k <0)ans= (ans*26)%MOD;
            else {
                a[i-k]--;
                ans = (ans* a[i-k])%MOD;
            }
        }
        return (int)ans;

    
    }
};