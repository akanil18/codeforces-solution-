#include <bits/stdc++.h>
using namespace std;

bool check(int mid, vector<pair<int, int>>& arr) {
    int left = 0, right = 0;
    for (auto p : arr) {
        int l = p.first, r = p.second;
        left = max(left - mid, l);
        right = min(right + mid, r);
        if (left > right) return false;
    }
    return true;
}
void solve() {
    int n;
    cin >> n;
    vector<pair<int, int>> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i].first >> arr[i].second;
    int low = -1, high = 1e9;
    while (high - low > 1) {
        int mid = (low + high) / 2;
        if (check(mid, arr)) high = mid;
        else low = mid;
    }
    cout << high << "\n";
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
