#include<bits/stdc++.h>
using namespace std;
using ll = long long;

string s;

pair<ll,ll> dp[20][200][2];
bool vis[20][200][2];

pair<ll,ll> dfs(int pos, int sum, int tight) {
    if (pos == s.size()) {
        return {1, sum};
    }

    if (vis[pos][sum][tight])
        return dp[pos][sum][tight];

    vis[pos][sum][tight] = true;

    ll totalCount = 0, totalSum = 0;
    int limit = tight ? (s[pos] - '0') : 9;

    for (int d = 0; d <= limit; d++) {
        int ntight = tight && (d == limit);
        auto nxt = dfs(pos + 1, sum + d, ntight);

        totalCount += nxt.first;
        totalSum   += nxt.second + d * nxt.first;
    }

    return dp[pos][sum][tight] = {totalCount, totalSum};
}

ll countSumDigits(ll n) {
    if (n < 0) return 0;
    s = to_string(n);
    memset(vis, false, sizeof(vis));
    auto res = dfs(0, 0, 1);
    return res.second;
}

int main() {
    ll a, b;
    cin >> a >> b;
    cout << countSumDigits(b) - countSumDigits(a - 1) << endl;
    return 0;
}
