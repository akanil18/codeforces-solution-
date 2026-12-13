#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    vector<ll> freq(n, 0);
    freq[0] = 1;  // empty prefix

    ll prefix = 0;
    ll ans = 0;

    for (int i = 0; i < n; i++) {
        prefix += a[i];
        ll rem = ((prefix % n) + n) % n;  // normalize

        ans += freq[rem];
        freq[rem]++;
    }

    cout << ans << "\n";
    return 0;
}
