#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    if(!(cin >> t)) return 0;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> b(n+1, 0);
        for (int i = 1; i <= n; ++i) cin >> b[i];

        vector<long long> d(n+1, 0);
        for (int i = 1; i <= n; ++i) d[i] = b[i] - b[i-1];

        vector<int> a(n+1, 0);
        int next = 1;
        for (int i = 1; i <= n; ++i) {
            int prev = int(i - d[i]);
            if (prev == 0) {
                a[i] = next++;
            } else {
                a[i] = a[prev];
            }
        }

        for (int i = 1; i <= n; ++i) {
            if (i > 1) cout << ' ';
            cout << a[i];
        }
        cout << '\n';
    }
    return 0;
}
