#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 200003;
const int bits = 30;
int pref[N][bits];

void build(const vector<ll>& arr) {
    int n = arr.size();
    for (int i = 0; i < bits; i++) pref[0][i] = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < bits; j++) {
            pref[i + 1][j] = pref[i][j] + ((arr[i] >> j) & 1);
        }
    }
}

void solve() {
    int t;
    cin >> t;

    while (t--) {
        ll n;
        cin >> n;
        vector<ll> arr(n);
        for (int i = 0; i < n; i++) cin >> arr[i];

        build(arr);

        int q;
        cin >> q;

        while (q--) {
            int l, k;
            cin >> l >> k; 

            if (arr[l - 1] < k) {
                cout << -1 << " ";
                continue;
            }

            int low = l, high = n, ans = l;
            while (low <= high) {
                int mid = (low + high) / 2;

                int num = 0;
                for (int j = 0; j < bits; j++) {
                    if (pref[mid][j] - pref[l - 1][j] == mid - l + 1)
                        num += (1 << j);
                }

                if (num >= k) {
                    ans = mid;
                    low = mid + 1;
                } else {
                    high = mid - 1;
                }
            }
            cout << ans << " ";
        }
        cout << "\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}
