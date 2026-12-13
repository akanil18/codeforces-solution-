#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    set<int> s;
    for (int k = 2; k < 1000; k++) {
        long long val = 1 + k;
        long long p = 1LL * k * k;
        for (int i = 2; i <= 20; i++) {
            val += p;
            if (val > 1e6) break;
            s.insert((int)val);
            p *= k;
        }
    }

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        if (s.count(n)) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}
