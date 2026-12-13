#include <bits/stdc++.h>
using namespace std;

vector<string> result;

void backtrack(map<char, int>& freq, string& current, int n) {
    if (current.size() == n) {
        result.push_back(current);
        return;
    }

    for (auto &it : freq) {
        char ch = it.first;
        int count = it.second;

        if (count == 0) continue;

        // choose
        freq[ch]--;
        current.push_back(ch);

        // explore
        backtrack(freq, current, n);

        // un-choose (backtrack)
        current.pop_back();
        freq[ch]++;
    }
}

int main() {
    string s;
    cin >> s;

    map<char, int> freq;
    for (char c : s) freq[c]++;

    string current;
    backtrack(freq, current, s.size());

    cout << result.size() << "\n";
    for (auto &str : result)
        cout << str << "\n";

    return 0;
}
