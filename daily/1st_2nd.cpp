
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> arr(n);

        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        vector<pair<int, int>> v;

        for (int i = 0; i < n; i++) {
            v.push_back({arr[i], i + 1});
        }

        sort(v.rbegin(), v.rend());

        int start = 1;
        long long ans = 0;

        for (int i = 0; i < n; i++) {
            int end = v[i].second;

            ans += abs(end - start);
            start = end;
        }

        cout << ans << '\n';
    }

    return 0;
}
