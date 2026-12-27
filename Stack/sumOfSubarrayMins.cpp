// Problem: Sum of subarray minimums
// Difficulty: Medium
// Platform: Leetcode
// Approach: using 1 stacks - next small element and prev small ele
// Time: O(n)
// Space: O(n)

class Solution {
public:
    const int MOD = 1e9+7;
    int sumSubarrayMins(vector<int>& arr) {
        
        int n = arr.size();

        stack<int>st;
        vector<int>left(n),right(n);
        long long ans=0;

        for(int i=0;i<n;i++){
            while(!st.empty() && arr[st.top()]>= arr[i])st.pop();

            if(st.size()>0){
                left[i] = i-st.top();
            }else{
                left[i] =i+1;
            }

            st.push(i);
        }
        while(!st.empty())st.pop();

        for(int i=n-1;i>=0;i--){
            while(!st.empty() && arr[st.top()]> arr[i])st.pop();

            if(st.size()>0){
                right[i] = st.top()-i;
            }else{
                right[i] =n-i;
            }

            st.push(i);
        }

        for(int i=0;i<n;i++){
            long long cont = 1LL *left[i]*right[i]*arr[i];
            ans = (ans+cont)%MOD;
        }
        return ans;
    }
};