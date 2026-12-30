// Problem: Kth distinct string
// Difficulty: Easy
// Platform: Leetcode
// Approach: simple iteration and hashmap
// Time: O(n)
// Space: O(n) 

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        
        map<string,int>mp;
        for(auto& s : arr){
            mp[s]++;
        }

        for(int i=0;i<arr.size();i++){
            if(mp[arr[i]]==1)k--;
            if(k==0)return arr[i];
        }

        return "";
    }
};