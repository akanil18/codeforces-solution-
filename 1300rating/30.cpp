#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n , k;
    cin>>n>>k;
    vector<ll> arr(n);
    for(int i = 0;i<n;i++) cin>>arr[i];
    vector<ll> pre(n+1,0);
    for(int i = 1;i<=n;i++){
        pre[i] = pre[i-1] + arr[i-1];
    }
    ll weaks = n - k + 1;
    ll total = 0;
    for(int i = 1;i<=weaks;i++){
        total += pre[i+k-1] - pre[i-1];
    }
    cout<<fixed<<setprecision(10)<<(double)total/weaks<<"\n";
    return 0;
}