#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<ll> x;
vector<vector<ll>> memo;
vector<vector<bool>> used;

ll solve(int l, int r) {
    if (l == r) {
        return x[l];
    }

    if (used[l][r]) {
        return memo[l][r];
    }

    used[l][r] = true;

    ll takeLeft  = x[l] - solve(l + 1, r);
    ll takeRight = x[r] - solve(l, r - 1);

    memo[l][r] = max(takeLeft, takeRight);
    return memo[l][r];
}

int main() {
    int n;
    cin >> n;

    x.resize(n);
    ll total = 0;
    for (int i = 0; i < n; i++) {
        cin >> x[i];
        total += x[i];
    }

    memo.assign(n, vector<ll>(n, 0));
    used.assign(n, vector<bool>(n, false));

    ll diff = solve(0, n - 1);

    ll firstPlayer = (total + diff) / 2;

    cout << firstPlayer << "\n";
    return 0;
}
