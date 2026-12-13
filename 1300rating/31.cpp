#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int sum = 0;
        vector<int> num(n - 1);
        for (int i = 0; i < n - 1; ++i) {
            cin >> num[i];
            sum += num[i];
        }
        cout << -sum << endl;
    }
    return 0;
}