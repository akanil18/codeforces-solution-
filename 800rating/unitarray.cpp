#include <iostream>
#include <vector>
using namespace std;

int minOperationsToGoodArray(int n, vector<int>& a) {
    int count_neg = 0;
    for (int num : a) {
        if (num == -1) {
            count_neg++;
        }
    }

    int operations = 0;

    if (count_neg % 2 != 0) {
        operations++;
        count_neg--;
    }

    int sum = (n - count_neg) - count_neg; 
    if (sum < 0) {
        int required_flips = (abs(sum) + 1) / 2;
        operations += required_flips;
        count_neg -= required_flips; 
    }

    if (count_neg % 2 != 0) {
        operations++;
        count_neg--;
    }

    return operations;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        int result = minOperationsToGoodArray(n, a);
        cout << result << endl;
    }
    return 0;
}