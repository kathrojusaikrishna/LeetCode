// Problem: Two best non overlapping events
// Difficulty: Medium
//platform: Leetcode
// Approach: DP
// Time: O(nlogn)
// Space: O(n)


class Solution {
public:

    vector<vector<int>>dp;
    int solve(int level, int taken, vector<vector<int>>& events,vector<int>& nextId){
        int n = events.size();
        if(level==n || taken ==2)return 0;

        if(dp[level][taken] !=-1){
            return dp[level][taken];
        }

        int ans =0;
        ans = max(ans, solve(level+1,taken,events,nextId));
        ans = max(ans, events[level][2]+solve(nextId[level],taken+1,events,nextId));

        return dp[level][taken]= ans;
    }

    int maxTwoEvents(vector<vector<int>>& events) {
        
        sort(events.begin(),events.end());
        int n = events.size();
        dp.assign(n,vector<int>(3,-1));
        
        vector<int>nextId(n,n);

        for(int i=0;i<n;i++){
            int target = events[i][1]+1;
            int low = i+1;
            int high = n-1;
            int ans=n;

            while(low <= high){
                int mid = low + (high-low)/2;

                if(events[mid][0] >= target){
                    ans = mid;
                    high = mid-1;
                }else{
                    low = mid+1;
                }
            }

            nextId[i] = ans;
        }
        return solve(0,0,events,nextId);

    }
};