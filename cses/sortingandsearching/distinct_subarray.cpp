#include <bits/stdc++.h>
using namespace std;

#define f(i, n) for (int i = 0; i < (n); i++)

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<long long> a(n);
    f(i, n) cin >> a[i];

    set<long long> s;
    long long ans = 0;
    int l = 0;
    f(r, n) {
        while (s.find(a[r]) != s.end()) {
            s.erase(a[l]);
            l++;
        }
        s.insert(a[r]);
        ans += (r - l + 1);
    }
    cout << ans << '\n';
    return 0;
}


