#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    long long x;
    cin >> n >> x;

    vector<pair<long long, int>> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i].first;
        a[i].second = i + 1; // original index (1-based)
    }

    // sort by value
    sort(a.begin(), a.end());

    int l = 0, r = n - 1;
    while (l < r) {
        long long sum = a[l].first + a[r].first;

        if (sum < x) {
            l++;
        } else if (sum > x) {
            r--;
        } else {
            cout << a[l].second << " " << a[r].second;
            return 0;
        }
    }

    cout << "IMPOSSIBLE";
    return 0;
}
