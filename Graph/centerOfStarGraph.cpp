// Problem: Find the center of star graph
// Difficulty: Easy
//platform: Leetcode
// Approach: find the vertex with max edges
// Time: O(e)
// Space: O(n)

class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>mp;
        
        for(auto& e : edges){
            int u = e[0];
            int v = e[1];

            mp[u]++;
            mp[v]++;
        }

        int ans =0;
        int maxi=INT_MIN;

        for(auto& it : mp){
            if(it.second > maxi){
                maxi = it.second;
                ans = it.first;
            }
        }

        return ans;
    }
};