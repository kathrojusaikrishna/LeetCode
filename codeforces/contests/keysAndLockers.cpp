#include<bits/stdc++.h>
using namespace std;

int solve(vector<int>& nums){
    int n = nums.size();

    int ans=INT_MAX;
    for(int i=0;i<n;i++){
        if(nums[i]%3!=2){
            ans = min(ans, nums[i]);
        }
    }

    return ans==INT_MAX ? -1 : ans;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n);

        for(int i=0;i<n;i++){
            cin>>a[i];
        }

        int ans = solve(a);

        cout<<ans<<'\n';
    }
}