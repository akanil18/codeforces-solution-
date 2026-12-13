#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    using ll = long long;
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        ll arr[n];
        for(int i = 0;i<n;i++) cin>>arr[i];
        vector<pair<ll , ll>>ans;
        for(int i = 0;i<n;i++){
            if((i + 1) > arr[i]){
                ans.push_back({arr[i] , i + 1});
            }
        }
        sort(ans.begin() , ans.end());
        ll count = 0;
        for(int i = 0;i<ans.size();i++){
            ll idx = ans[i].second;
            auto it = upper_bound(ans.begin() , ans.end() ,  make_pair(idx, INT_MAX));
             count += (ans.end() - it);
        }
        cout<<count<<'\n';
    }
    return 0;
}