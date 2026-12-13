#include <bits/stdc++.h>
using namespace std;

int minoperation(string n, string possible) {
    int op = 0;
    int idx = possible.size() - 1;

    for (int i = n.size() - 1; i >= 0; i--) {
        if (n[i] == possible[idx]) {
            idx--;
            if (idx < 0) {
                break;
            }
        } else {
            op++;
        }
    }

    if (idx >= 0) {
        return INT_MAX;
    } else {
        return op;
    }
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        string n;
        cin >> n;

        int ans = INT_MAX;
        vector<string> possible = {"00", "25", "50", "75"}; 

        for (auto& it : possible) {
            ans = min(ans, minoperation(n, it));
        }

        cout << ans << endl;
    }

    return 0;
}
