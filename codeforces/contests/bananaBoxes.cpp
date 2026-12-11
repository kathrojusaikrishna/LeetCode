#include<bits/stdc++.h>
using namespace std;


long long solve(vector<int>& nums){
    int n = nums.size();

    vector<pair<int,int>>temp;

    for(int i=0;i<n;i++){
        temp.push_back({nums[i],i});
    }

    sort(temp.rbegin(),temp.rend());


    long long ans = 0;
    int pos=0;

    for(auto& t : temp){
        ans += abs(t.second-pos);
        pos = t.second;
    }

    return ans;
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

        long long ans = solve(a);

        cout<<ans<<'\n';
    }

    return 0;
    
}