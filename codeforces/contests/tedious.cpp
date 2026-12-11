#include<bits/stdc++.h>
using namespace std;
void solve(vector<int>& nums, long long x){
    int n = nums.size();
    string ans="-";
    long long prev = nums[0];
    for(int i=1;i<n;i++){

        vector<pair<long long, char>>options={
            {nums[i],'-'},
            {nums[i]+x,'+'},
            {nums[i]*x,'*'}
        };

        sort(options.begin(),options.end());
        bool found =false;

        for(auto& option : options){
            if(option.first >= prev){
                ans += option.second,
                prev = option.first;
                found=true;
                break;
            }
        }
        if(!found){
            cout<<-1<<'\n';
            return;
        }
    }
    cout<<ans<<'\n';
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        int n;
        long long x;
        cin>>n;
        cin>>x;
        vector<int>a(n);

        for(int i=0;i<n;i++){
            cin>>a[i];
        }

        solve(a,x);
    }
}