#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    vector<int> freq(26, 0);
    for (char c : s) {
        freq[c - 'A']++;
    }

    int oddCount = 0;
    int oddChar = -1;

    for (int i = 0; i < 26; i++) {
        if (freq[i] % 2 == 1) {
            oddCount++;
            oddChar = i;
        }
    }

    if (oddCount > 1) {
        cout << "NO SOLUTION\n";
        return 0;
    }

    string left = "", middle = "";

    for (int i = 0; i < 26; i++) {
        if (freq[i] % 2 == 0) {
            left.append(freq[i] / 2, char('A' + i));
        }
    }

    if (oddChar != -1) {
        middle.append(freq[oddChar], char('A' + oddChar));
    }

    string right = left;
    reverse(right.begin(), right.end());

    cout << left << middle << right << "\n";

    return 0;
}
