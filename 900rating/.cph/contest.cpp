#include <bits/stdc++.h>
using namespace std;
#define int long long

// Function to count valid positions l
int count_valid_positions(int n, int k, int x, vector<int>& a) {
    vector<int> prefix_sum(2 * n + 1, 0);

    // Compute prefix sums up to 2n
    for (int i = 1; i <= 2 * n; i++) {
        prefix_sum[i] = prefix_sum[i - 1] + a[(i - 1) % n];
    }

    int count = 0;
    
    for (int l = 1; l <= n * k; l++) {
        int target = prefix_sum[l - 1] + x;

        // Binary search for the smallest r where prefix_sum[r] - prefix_sum[l-1] >= x
        auto it = lower_bound(prefix_sum.begin() + l, prefix_sum.begin() + min(n * k + 1, 2 * n + 1), target);
        
        if (it != prefix_sum.begin() + min(n * k + 1, 2 * n + 1)) {
            int r = it - prefix_sum.begin();
            count += (n * k - r + l);
        }
    }

    return count;
}

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    vector<int> results;

    while (t--) {
        int n, k;
        int64_t x;
        cin >> n >> k >> x;

        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        results.push_back(count_valid_positions(n, k, x, a));
    }

    for (int res : results) cout << res << '\n';
    return 0;
}
