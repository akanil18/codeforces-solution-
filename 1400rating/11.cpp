#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;
        vector<ll> arr(n);
        for (int i = 0; i < n; i++) cin >> arr[i];

        // Step 1: make all odd numbers even by adding last digit once
        for (int i = 0; i < n; i++) {
            if (arr[i] % 2 == 1) arr[i] += arr[i] % 10;
        }

        // Step 2: check if already equal
        if (*min_element(arr.begin(), arr.end()) == *max_element(arr.begin(), arr.end())) {
            cout << "YES\n";
            continue;
        }

        // Step 3: if any number ends with 0, impossible
        bool bad = false;
        for (int x : arr) {
            if (x % 10 == 0) {
                bad = true;
                break;
            }
        }
        if (bad) {
            cout << "NO\n";
            continue;
        }

        // Step 4: normalize to mod 20 pattern
        for (int i = 0; i < n; i++) {
            while (arr[i] % 10 != 2) {
                arr[i] += arr[i] % 10;
            }
            arr[i] %= 20;
        }

        if (*min_element(arr.begin(), arr.end()) == *max_element(arr.begin(), arr.end()))
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    return 0;
}
