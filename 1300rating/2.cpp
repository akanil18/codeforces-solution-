#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n+1);
        for (int i = 1; i <= n; i++) cin >> a[i];

        vector<int> next_diff(n+1, -1);
        for (int i = n-1; i >= 1; i--) {
            if (a[i] != a[i+1]) next_diff[i] = i+1;
            else next_diff[i] = next_diff[i+1];
        }

        int q;
        cin >> q;
        while (q--) {
            int l, r;
            cin >> l >> r;

            if (next_diff[l] != -1 && next_diff[l] <= r) {
                cout << l << " " << next_diff[l] << "\n";
            } else {
                cout << -1 << " " << -1 << "\n";
            }
        }
        cout << "\n"; 
    }
}
