#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;

        vector<ll> idx(n);
        for (int i = 0; i < n; i++) cin >> idx[i];

        vector<ll> price(m);
        for (int i = 0; i < m; i++) cin >> price[i];

        sort(idx.begin(), idx.end(), greater<ll>());
        ll cost = 0;
        int j = 0;

        for (int i = 0; i < n; i++) {
            if (j < m && price[idx[i] - 1] > price[j]) {
                cost += price[j];
                j++;
            } else {
                cost += price[idx[i] - 1];
            }
        }

        cout << cost << "\n";
    }

    return 0;
}
