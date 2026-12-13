#include <iostream>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, q;
        cin >> n >> q;

        vector<int> nums(n + 1, 0); 
        vector<int> prefix(n + 1, 0); 
    
        int totalsum = 0;
        for (int i = 1; i <= n; i++) {
            cin >> nums[i];
            prefix[i] = prefix[i - 1] + nums[i]; 
            totalsum += nums[i];
        }
    
        while (q--) {
            int l, r, k;
            cin >> l >> r >> k;
    
            int subsum = prefix[r] - prefix[l - 1]; 
            int new_sum = totalsum - subsum + (r - l + 1) * k;
    
            cout << (new_sum % 2 ? "YES" : "NO") << endl; 
        }
    }
    return 0;
}
