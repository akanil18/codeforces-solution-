#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector<pair<ll, ll>> arr;

        for (int i = 0; i < n; i++) {
            int k;
            cin >> k;
            vector<ll> v;
            for (int j = 0; j < k; j++) {
                ll x;
                cin >> x;
                v.push_back(x - j + 1);
            }
            ll maxi = *max_element(v.begin(), v.end());
            arr.push_back({maxi, k});
        }

        sort(arr.begin(), arr.end());

        ll ans = arr[0].first;
        ll inc = arr[0].second;

        for (int i = 1; i < n; i++) {
            ans = max(ans, arr[i].first - inc);
            inc += arr[i].second;
        }

        cout << ans << "\n";
    }

    return 0;
}
