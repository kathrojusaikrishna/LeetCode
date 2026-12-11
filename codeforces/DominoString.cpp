#include<bits/stdc++.h>
using namespace std;

int solve(string s){
    int n = s.size();
    int ans=0;

    while(ans<n && s[ans]==s[0])ans++;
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
        string s;
        cin>>s;

        int ans = solve(s);

        cout<<ans<<"\n";

    }
}