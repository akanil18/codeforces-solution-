#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    int t;
    cin >> t;
    while (t--) {
        ll n, k;
        cin >> n >> k;
        vector<ll> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        if (k >= 3) {
            cout << 0 << "\n";
            continue;
        }

        sort(begin(a), end(a));

        ll d = a[0];
        for (int i = 0; i < n - 1; i++) 
            d = min(d, a[i + 1] - a[i]);

        if (k == 1) {
            cout << d << "\n";
            continue;
        }

        if (k == 2) {
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < i; j++) {
                    ll v = a[i] - a[j];
                    int p = lower_bound(a.begin(), a.end(), v) - a.begin();
                    if (p < n) d = min(d, abs(a[p] - v));
                    if (p > 0) d = min(d, abs(a[p - 1] - v));
                }
            }
            cout << d << "\n";
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}
