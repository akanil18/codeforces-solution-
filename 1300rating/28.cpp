#include<bits/stdc++.h>
using namespace std;
 using ll = long long;
 int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    vector<ll> arr(n);
    for(int i = 0;i<n;i++) cin>>arr[i];
    ll total = accumulate(arr.begin(),arr.end(),0LL);
    unordered_map<ll, vector<int>>mp;
    for(int i = 0;i<n;i++){
        mp[arr[i]].push_back(i);
    }
    set<ll>res;
    for(int i = 0;i<n;i++){
        ll need = total - 2 * arr[i];
        if(mp.find(need) != mp.end()){
            for(auto idx : mp[need]){
                if(idx != i){
                    res.insert(idx+1);
                }
            }
        }
    }
    cout<<res.size()<<"\n";
    for(auto x : res) cout<<x<<" ";

   return 0;
 }