#include <iostream>
using namespace std;

int countExtremelyRound(long long n) {
    int count = 0;

    // Count single-digit numbers (1 through 9)
    if (n >= 1) {
        count += min(n, 9LL);
    }

    // Count multiples of 10, 100, 1000, etc., up to n
    long long power = 10;
    while (power <= n) {
        count += min(n / power, 9LL);
        power *= 10;
    }

    return count;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long n;
        cin >> n;
        cout << countExtremelyRound(n) << endl;
    }

    return 0;
}