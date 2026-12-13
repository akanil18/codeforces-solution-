#include <bits/stdc++.h>
using namespace std;

static const int MOD = 1e9 + 7;
long long dp[501][125001];
int n;

long long solve(int idx, int sum) {
    if (sum == 0) return 1;
    if (idx > n - 1 || sum < 0) return 0;

    long long &res = dp[idx][sum];
    if (res != -1) return res;

    res = (solve(idx + 1, sum - idx) +
           solve(idx + 1, sum)) % MOD;

    return res;
}

int main() {
    cin >> n;

    long long total = 1LL * n * (n + 1) / 2;

    if (total % 2 != 0) {
        cout << 0 << "\n";
        return 0;
    }

    int target = total / 2 - n;

    memset(dp, -1, sizeof(dp));

    cout << solve(1, target) << "\n";
    return 0;
}
