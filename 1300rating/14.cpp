#include <bits/stdc++.h>
#include <numeric>
using namespace std;

using ll = long long;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector<int> arr(n);
        for (int i = 0; i < n; i++) cin >> arr[i];

        vector<int> bit(31, 0);

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < 31; j++) {
                if (arr[i] & (1 << j)) {
                    bit[j]++;
                }
            }
        }

        ll ans = 0;
        for (auto x : bit) {
            ans = gcd(ans, (ll)x);
        }

        for (int i = 1; i <= n; i++) {
            if (ans % i == 0) cout << i << " ";
        }
        cout << "\n";
    }

    return 0;
}
