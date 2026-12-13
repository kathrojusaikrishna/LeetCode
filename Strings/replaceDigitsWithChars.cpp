// Problem: Replace all digits with characters
// Difficulty: Easy
//platform: Leetcode
// Approach: simple iteration
// Time: O(n)
// Space: O(1)


class Solution {
public:
    string replaceDigits(string s) {
        
        string ans = "";
        int n = s.size();
        for(int i=0;i<n;i++){
            if(i%2==0){
                ans += s[i];
            }else{
                int digit = s[i]-'0';

                ans += (char)(s[i-1] + digit);
            }
        }

        return ans;
    }
};