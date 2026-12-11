#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    int t;
    cin>>t;

    while(t--){
        long long x,k;
        cin>>x>>k;
            long long min_x = (3*k)/2;
    long long max_x = (5*k+1)/2;

    if(min_x <= x && x<=max_x){
        cout<<"YES"<<'\n';
    }else{
        cout<<"NO"<<'\n';
    }
    }
    return 0;
}