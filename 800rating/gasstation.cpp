#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        int n, x;
        cin >> n >> x;
        vector<int> nums(n);

        for (int i = 0; i < n; i++) {
            cin >> nums[i];
        }

        int maxi = nums[0]; 
        int laststation = nums[0];

        for (int i = 1; i < n; i++) {
            int diff = nums[i] - nums[i - 1];
            maxi = max(maxi, diff);
            laststation = max(laststation, nums[i]);
        }

        maxi = max(maxi, x - laststation); 
        cout << max(maxi, (x - laststation) * 2) << endl; 
    }

    return 0;
}
