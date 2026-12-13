#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    long long op = 0;
    for (int i = 1; i < n; i++) {
        if (a[i] < a[i - 1]) {
            op += (long long)(a[i - 1] - a[i]);
            a[i] = a[i - 1];
        }
    }

    cout << op << '\n';
    return 0;
}
