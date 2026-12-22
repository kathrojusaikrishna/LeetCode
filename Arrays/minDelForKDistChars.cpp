// Problem: Minimum deletion for atmost k distinct characters
// Difficulty: Easy
// Platform: Leetcode
// Approach: frequency + minHeap
// Time: O(n + dlogd)
// Space: O(26)

class Solution {
public:
    int minDeletion(string s, int k) {

        unordered_map<int,int> mp;

        for(auto& ch : s){
            mp[ch-'a']++;
        }

        priority_queue<pair<int,int>,
            vector<pair<int,int>>,
            greater<pair<int,int>>> pq;

        for(auto& it : mp){
            pq.push({it.second, it.first});
        }

        if(pq.size() <= k) return 0;

        int ans = 0;

        while(pq.size() > k){
            int count = pq.top().first;
            pq.pop();

            ans += count;
        }

        return ans;
    }
};