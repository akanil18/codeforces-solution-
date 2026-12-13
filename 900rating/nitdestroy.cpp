#include <iostream>
#include <vector>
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

        int left = 0;
        while (left < n && nums[left] == 0) {
            left++;
        }

        int right = n - 1;
        while (right >= 0 && nums[right] == 0) {
            right--;
        }

        if (left > right) {
            cout << 0 << endl;
            continue;
        }

        bool found_zero = false;
        for (int i = left; i <= right; i++) {
            if (nums[i] == 0) {
                found_zero = true;
                break;
            }
        }

        cout << (found_zero ? 2 : 1) << endl;
    }

    return 0;
}
