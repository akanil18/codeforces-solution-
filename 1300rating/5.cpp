#include <bits/stdc++.h>
using namespace std;

const int MOD = 998244353;

long long fact(int n) {
    long long res = 1;
    for (int i = 1; i <= n; i++)
        res = (res * i) % MOD;
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        string s;
        cin >> s;

        long long ways = 1;
        int deletions = 0;

        int n = s.size();
        int i = 0;

        while (i < n) {
            int j = i;
            while (j < n && s[i] == s[j]) j++;

            int len = j - i;
            deletions += len - 1;
            ways = (ways * len) % MOD;  
            i = j;
        }

        ways = (ways * fact(deletions)) % MOD;

        cout << deletions << " " << ways << "\n";
    }

    return 0;
}
