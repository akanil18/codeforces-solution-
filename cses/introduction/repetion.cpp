#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    int maxi = 1;
    int m = 1;

    for (int i = 1; i < s.length(); i++) {
        if (s[i] == s[i-1]) {
            m++;
        } else {
            maxi = max(maxi, m);
            m = 1;
        }
    }

    maxi = max(maxi, m);

    cout << maxi;
    return 0;
}
