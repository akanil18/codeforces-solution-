#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, a, b;
    cin >> n >> a >> b;

    if (a + b > n) {
        cout << "NO\n";
        return;
    }

    if ((a > 0 && b == 0) || (b > 0 && a == 0)) {
        cout << "NO\n";
        return;
    }

    cout << "YES\n";

    vector<int> handA, handB;
    int draws = n - (a + b);
    for (int i = 1; i <= draws; i++) {
        handA.push_back(i);
        handB.push_back(i);
    }
    int offset = draws;

    for (int i = 1; i <= a; i++) {
        handA.push_back(offset + b + i);
        handB.push_back(offset + i);
    }


    for (int i = 1; i <= b; i++) {
        handA.push_back(offset + i);
        handB.push_back(offset + a + i);
    }

    for (int i = 0; i < n; i++) cout << handA[i] << (i == n - 1 ? "" : " ");
    cout << "\n";

    for (int i = 0; i < n; i++) cout << handB[i] << (i == n - 1 ? "" : " ");
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}