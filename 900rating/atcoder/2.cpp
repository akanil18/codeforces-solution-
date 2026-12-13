#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        // 1-letter check
        vector<int> freq(26, 0);
        for (char c : s) freq[c - 'a']++;

        bool found = false;
        for (int i = 0; i < 26; i++) {
            if (freq[i] == 0) {
                cout << char('a' + i) << "\n";
                found = true;
                break;
            }
        }
        if (found) continue;

        set<string> subs;
        for (int i = 0; i + 1 < n; i++) {
            subs.insert(s.substr(i, 2));
        }
        found = false;
        for (int i = 0; i < 26 && !found; i++) {
            for (int j = 0; j < 26 && !found; j++) {
                string temp = "";
                temp += char('a' + i);
                temp += char('a' + j);
                if (!subs.count(temp)) {
                    cout << temp << "\n";
                    found = true;
                }
            }
        }
        if (found) continue;

        set<string> subs3;
        for (int i = 0; i + 2 < n; i++) {
            subs3.insert(s.substr(i, 3));
        }
        for (int i = 0; i < 26; i++) {
            for (int j = 0; j < 26; j++) {
                for (int k = 0; k < 26; k++) {
                    string temp = "";
                    temp += char('a' + i);
                    temp += char('a' + j);
                    temp += char('a' + k);
                    if (!subs3.count(temp)) {
                        cout << temp << "\n";
                        goto done;
                    }
                }
            }
        }
        done:;
    }
    return 0;
}
