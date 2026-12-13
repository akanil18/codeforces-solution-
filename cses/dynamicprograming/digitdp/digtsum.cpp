#include<bits/stdc++.h>
using namespace std;
using ll = long long;

const ll MOD = 1e9 + 7;
int D;
string s;
ll dp[10005][105][2];

ll dfs(int pos, int sum, int tight) {
    if (pos == s.size()) {
        return (sum == 0);
    }

    ll &res = dp[pos][sum][tight];
    if (res != -1) return res;
    res = 0;

    int limit = tight ? (s[pos] - '0') : 9;

    for (int d = 0; d <= limit; d++) {
        int ntight = tight && (d == limit);
        int nsum = (sum + d) % D;
        res = (res + dfs(pos + 1, nsum, ntight)) % MOD;
    }

    return res;
}

ll countUpTo(string &num) {
    s = num;
    memset(dp, -1, sizeof(dp));
    return dfs(0, 0, 1);
}

int main() {
    string K;
    cin >> K >> D;

    ll ans = countUpTo(K);
    ans = (ans - 1 + MOD) % MOD;  // exclude 0

    cout << ans << "\n";
    return 0;
}
