#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    ll n, x, y;
    cin >> n >> x >> y;
    vector<ll> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    map<pair<ll, ll>, ll> cnt; 
    ll ans = 0;

    for (auto e : a) {
        ll xx = e % x;
        ll yy = e % y;
        ans += cnt[{(x - xx) % x, yy}]; 
        cnt[{xx, yy}]++;                
    }

    cout << ans << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();

    return 0;
}
