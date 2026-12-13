#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;

int solve(int target, vector<int>& dp) {
    if (target < 0) return 0;
    if (target == 0) return 1;
    if (dp[target] != 0) return dp[target];


    for (int dice = 1; dice <= 6; dice++) {
        dp[target] = (dp[target] + solve(target - dice, dp)) % MOD;
    }
    return dp[target];
}

int main() {
    int n;
    cin >> n;
    vector<int> dp(n + 1, 0);

    cout << solve(n, dp) << endl;
    return 0;
}
