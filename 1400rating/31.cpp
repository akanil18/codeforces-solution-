#include <iostream>
#include <vector>
#include <map>
#include <cmath>

// Use fast I/O
void solve() {
    int n;
    std::cin >> n;
    
    std::map<int, int> counts;
    for (int i = 0; i < n; ++i) {
        int a;
        std::cin >> a;
        counts[a]++;
    }
    
    int need = (n - 1) / 2;
    
    int avi = 0;
    for (auto const& it: counts) {
        avi += it.second / 2;
    }
    if (avi >= need) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
    }
}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    
    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}