#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];

    ll ans = 0;
    for (int i = 1; i < n; i++) {
        ans += abs(arr[i] - arr[i - 1]);
    }
    set<pair<int, int>> s;
    for (int i = 0; i < n; i++) {
        s.insert({arr[i], i});
    }
    for (int i = 1; i < n - 1; i++) {
        ll curr = abs(arr[i] - arr[i - 1]) + abs(arr[i] - arr[i + 1]);
        ll newv = abs(arr[i + 1] - arr[i - 1]);
        if (curr == newv) {
            s.erase({arr[i], i});
        }
    }
    vector<pair<int, int>> v(s.begin(), s.end());
    sort(v.begin(), v.end(), [](pair<int, int> a, pair<int, int> b) {
        return a.second < b.second;
    });

    cout << v.size() << "\n";
    for (auto &x : v) cout << x.first << " ";
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();

    return 0;
}
