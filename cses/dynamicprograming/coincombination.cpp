#include<bits/stdc++.h>
using namespace std;

#define mod 1000000007
using ll = long long;

ll solve(ll sum, int x, vector<ll>& dp, vector<int>& v) {
    if (sum > x) return 0;
    if (sum == x) return 1;

    if (dp[sum] != -1) return dp[sum];

    ll ways = 0;
    for (int i = 0; i < v.size(); i++) {
        ways = (ways + solve(sum + v[i], x, dp, v)) % mod;
    }

    return dp[sum] = ways;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, x;
    cin >> n >> x;

    vector<int> v(n);
    for (int i = 0; i < n; i++) cin >> v[i];

    vector<ll> dp(x + 1, -1);

    cout << solve(0, x, dp, v) << "\n";
    return 0;
}
