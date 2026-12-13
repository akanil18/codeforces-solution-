#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    int n;
    cin >> n;
    vector<ll> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    ll total = accumulate(a.begin(), a.end(), 0LL);

    ll prefix_sum = 0, max_prefix = LLONG_MIN;
    for (int i = 0; i < n - 1; i++) {
        prefix_sum += a[i];
        max_prefix = max(max_prefix, prefix_sum);
    }

    ll suffix_sum = 0, max_suffix = LLONG_MIN;
    for (int i = n - 1; i > 0; i--) {
        suffix_sum += a[i];
        max_suffix = max(max_suffix, suffix_sum);
    }

    if (max_prefix < total && max_suffix < total)
        cout << "YES\n";
    else
        cout << "NO\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
