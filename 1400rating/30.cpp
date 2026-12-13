#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
    ll n , m , k;
    cin >> n >> m >> k;
    vector<ll> a(n);
    for(auto &x : a) cin >> x;
    vector<ll>diff;
    for(int i = 1;i<n;i++){
        diff.push_back(a[i] - a[i-1] - 1);
    }
    sort(diff.begin(),diff.end());
    ll ans = n;
    if(k >=n){
        cout<<n<<endl;
    }
    else{
        for(int i = 0;i<n-k;i++){
                ans += diff[i];
            }
        cout<<ans<<endl;
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    solve();
    return 0;
}