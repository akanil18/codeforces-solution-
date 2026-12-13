#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int q;
    cin >> q;

    while (q--) {
        long long k;
        cin >> k;

        long long digits = 1;
        long long count = 9;
        long long start = 1;

        // Find the block where k lies
        while (k > digits * count) {
            k -= digits * count;
            digits++;
            count *= 10;
            start *= 10;
        }

        // Find the exact number
        long long number = start + (k - 1) / digits;

        // Find the digit inside the number
        const int idx = (k - 1) % digits;
        string s = to_string(number);

        cout << s[idx] << "\n";
    }

    return 0;
}
