#include <iostream>
#include <vector>
#include <cmath>  
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> nums(n);
        for (int i = 0; i < n; i++) {
            cin >> nums[i];
        }

        int v = nums[n - 1] - nums[n - 2];  

        if (v < 0) {
            cout << 0 << endl;
        } else if (v == 0) {
            cout << 1 << endl;
        } else {
            cout << ceil(v / 2.0) << endl;  
        }
    }

    return 0;
}
