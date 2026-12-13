#include <iostream>
#include <vector>

using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }

        int totalTwos = 0;
        for (int i = 0; i < n; ++i) {
            if (a[i] == 2) {
                totalTwos++;
            }
        }

        if (totalTwos % 2 != 0) {
            cout << -1 << endl;
            continue;
        }

        int requiredTwos = totalTwos / 2;
        int currentTwos = 0;
        int k = -1;
        for (int i = 0; i < n; ++i) {
            if (a[i] == 2) {
                currentTwos++;
            }
            if (currentTwos == requiredTwos) {
                k = i + 1;
                break;
            }
        }

        cout << k << endl;
    }
    return 0;
}