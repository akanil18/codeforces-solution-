#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int steps = 0;

    while (n > 0) {
        int mx = 0;
        int temp = n;

        // find maximum digit
        while (temp > 0) {
            mx = max(mx, temp % 10);
            temp /= 10;
        }

        n -= mx;
        steps++;
    }

    cout << steps << "\n";
    return 0;
}
