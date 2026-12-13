#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<long long> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    unordered_set<long long> flag;
    int l = 0;
    long long ans = 0;

    for (int r = 0; r < n; r++) {

        while (flag.find(a[r]) != flag.end()) {
            flag.erase(a[l]);
            l++;
        }

        flag.insert(a[r]);
        ans = max(ans, (long long)(r - l + 1));
    }

    cout << ans << endl;
    return 0;
}
