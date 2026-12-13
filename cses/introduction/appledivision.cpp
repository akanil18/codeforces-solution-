#include <bits/stdc++.h>
using namespace std;

long long ans = LLONG_MAX;
long long total = 0;

void solve(int idx, long long sum, int n, vector<long long> &p) {
    if (idx == n) {
        ans = min(ans, llabs(total - 2 * sum));
        return;
    }

    // Exclude current element
    solve(idx + 1, sum, n, p);

    // Include current element
    solve(idx + 1, sum + p[idx], n, p);
}

int main() {
    int n;
    cin >> n;

    vector<long long> p(n);
    for (int i = 0; i < n; i++)
        cin >> p[i];

    total = accumulate(p.begin(), p.end(), 0LL);

    solve(0, 0, n, p);

    cout << ans << "\n";
    return 0;
}
