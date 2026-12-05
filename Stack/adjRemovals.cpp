// Problem: Resulting string after adjacent removals
// Difficulty: Medium
// Platform: Leetcode
// Approach: using stack
// Time: O(n)
// Space: O(n)

class Solution {
public:

    bool adj(char ch1, char ch2){

        if(ch1=='a' && ch2=='z')return true;
        if(ch1=='z' && ch2=='a')return true;
        if((char)(ch1+1) ==ch2)return true;
        if((char)(ch1-1)==ch2)return true;

        return false;
    }
    string resultingString(string s) {
        
        string ans="";
        int n=s.size();
        stack<char>st;

        for(int i=0;i<n;i++){
            if(st.empty() || (!adj(s[i],st.top()))){
                st.push(s[i]);
            }else{
                if(!st.empty() && adj(s[i],st.top())){
                    st.pop();
                }
            }
        }
        if(st.empty())return "";
        while(!st.empty()){
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(),ans.end());
        return ans;
    }
};