#include<bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    string s;
    cin >> s;

    int n = s.length();
    vector<int> freq(26, 0);

    for (int i = 0; i < n; i++) {
        freq[s[i] - 'A']++;
    }

    string ans = "";

    while ((int)ans.length() < n) {
        bool placed = false;

        for (int i = 0; i < 26; i++) {
            if (freq[i] == 0) continue;

            char ch = char(i + 'A');

            if (ans.empty() || ch != ans.back()) {
                ans += ch;
                freq[i]--;
                placed = true;
                break;
            }
        }

        if (!placed) {
            cout << -1;
            return 0;
        }
    }

    cout << ans << "\n";
    return 0;
}
