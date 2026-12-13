#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const ll MOD = 1e9 + 7;
ll fact(ll n){
    ll res = 1;
    for(ll i = 2;i<=n;i++){
        res = (res * i)%MOD;
    }
    return res;
}
void solve(){
    int n;
    cin>>n;
    vector<ll> a(n);
    for(auto &x : a) cin>>x;
    ll x = a[0];
    for(int i = 1;i<n;i++){
        x &= a[i];
    }

    int cnt = 0;
    for(int i = 0;i<n;i++){
        if(a[i]==x) cnt++;
    }

    ll ans = ((cnt * 1LL * (cnt - 1)) % MOD * fact(n - 2)) % MOD;
    cout << ans << "\n";

}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
 }