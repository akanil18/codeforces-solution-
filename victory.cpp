#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<ll> a(n);
        for (auto &x : a) cin >> x;

        bool found = false;

        if (a[0] == 1) {
            cout << 1 << " " << a[1] << "\n";
            continue;
        }

        ll evenX = -1;
        for (ll val : a) {
            if (val % 2 == 0) {
                evenX = val;
                break;
            }
        }

        if (evenX != -1) {
            for (ll val : a) {
                if (val > evenX) {
                    cout << evenX << " " << val << "\n";
                    found = true;
                    break;
                }
            }
        }

        if (!found) cout << -1 << "\n";
    }
}
