#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin >> T;
    while (T--) {
        int n, k;
        cin >> n >> k;
        vector<int> a(n);
        for (int& x : a) cin >> x;
        int count = 0;
        int c = 0; 
        for (int i = 1; i < n; i++) {
            if ((ll)a[i - 1] < (ll)a[i] * 2) c++;
            else c = 0;
            if (c >= k) count++;
        }
        cout << count << "\n";
    }
    return 0;
}