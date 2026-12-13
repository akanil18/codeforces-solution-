#include <bits/stdc++.h>
using namespace std;
using ll = long long;

string s;
ll dp[20][11][2][2];

ll dfs(int pos, int prev, int tight, int started) {
    if (pos == (int)s.size()) return 1;

    ll &res = dp[pos][prev+1][tight][started];
    if (res != -1) return res;
    res = 0;

    int limit = tight ? s[pos] - '0' : 9;
    for (int d = 0; d <= limit; d++) {
        int ntight = tight && (d == limit);

        if (!started) {
            int nstarted = (d != 0);
            int nprev = nstarted ? d : -1;
            res += dfs(pos + 1, nprev, ntight, nstarted);
        } else {
            if (d == prev) continue;
            res += dfs(pos + 1, d, ntight, 1);
        }
    }
    return res;
}

long long count(ll n) {
    if (n < 0) return 0;
    s = to_string(n);
    memset(dp, -1, sizeof(dp));
    return dfs(0, -1, 1, 0);
}

int main() {
    ll a, b;
    cin >> a >> b;
    cout << count(b) - count(a - 1) << endl;
    return 0;
}