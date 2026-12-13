#include<bits/stdc++.h>
#ifdef LOCAL
#include "algo/debug.h"


#define debug(...) 42

using namespace std;
using ll = long long;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin>>t;
    while(t--){
       ll n;
       cin>>n;
       vector<ll> a(n);
        for(int i = 0;i<n;i++) cin>>a[i];
        vector<pair<ll ,ll>> v;
        for(int i = 0;i<n;i++){
            v.push_back({a[i],i+1});
        }
        sort(v.begin(),v.end());

   }
    return 0;
}