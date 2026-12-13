#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<long long> coins(n);
    for (int i = 0; i < n; i++) {
        cin >> coins[i];
    }

    sort(coins.begin(), coins.end());

    long long reachable = 0;

    for (long long x : coins) {
        if (x > reachable + 1)
            break;
        reachable += x;
    }

    cout << reachable + 1 << endl;
    return 0;
}
