#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<long long> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    multiset<long long> s;

    for (int i = 0; i < n; i++) {
        auto it = s.upper_bound(a[i]);

        if (it != s.end()) {
            s.erase(it);
        }
        s.insert(a[i]);
    }

    cout << s.size();
    return 0;
}
