#include <iostream>
#include <string>
using namespace std;

long long countSubsequences(int count_minus, int count_underscore) {
    if (count_minus < 2 || count_underscore < 1) {
        return 0;
    }
    // Calculate the number of ways to choose 2 '-' characters
    long long ways_minus = (long long)count_minus * (count_minus - 1) / 2;
    // Multiply by the number of '_' characters
    return (long long)count_underscore * ways_minus;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;

        
        cin >> s;

        int count_minus = 0, count_underscore = 0;
        for (char c : s) {
            if (c == '-') {
                count_minus++;
            } else if (c == '_') {
                count_underscore++;
            }
        }

        cout << countSubsequences(count_minus, count_underscore) << "\n";
    }

    return 0;
}