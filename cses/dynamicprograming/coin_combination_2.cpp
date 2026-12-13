#include <bits/stdc++.h>
using namespace std;

#define mod 1000000007
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, x;
    cin >> n >> x;

    vector<int> v(n);
    for (int i = 0; i < n; i++) cin >> v[i];

    vector<ll> dp(x + 1, 0);
    dp[0] = 1;

    for (int i = 0; i < n; i++) {
        for (int sum = v[i]; sum <= x; sum++) {
            dp[sum] = (dp[sum] + dp[sum - v[i]]) % mod;
        }
    }

    cout << dp[x] << "\n";
    return 0;
}
