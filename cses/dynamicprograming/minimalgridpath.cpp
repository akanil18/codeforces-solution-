#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<string> grid(n);
    for (int i = 0; i < n; i++) {
        cin >> grid[i];
    }

    // Result string
    string ans;
    ans.push_back(grid[0][0]);

    // Current frontier of positions
    vector<pair<int,int>> cur;
    cur.push_back({0, 0});

    // Visited to avoid duplicates
    vector<vector<bool>> visited(n, vector<bool>(n, false));
    visited[0][0] = true;

    int steps = 2 * n - 2;

    for (int step = 0; step < steps; step++) {
        char best = 'Z';
        vector<pair<int,int>> next;

        for (auto [x, y] : cur) {
            if (x + 1 < n)
                best = min(best, grid[x + 1][y]);
            if (y + 1 < n)
                best = min(best, grid[x][y + 1]);
        }

        for (auto [x, y] : cur) {
            if (x + 1 < n && grid[x + 1][y] == best && !visited[x + 1][y]) {
                visited[x + 1][y] = true;
                next.push_back({x + 1, y});
            }
            if (y + 1 < n && grid[x][y + 1] == best && !visited[x][y + 1]) {
                visited[x][y + 1] = true;
                next.push_back({x, y + 1});
            }
        }

        ans.push_back(best);
        cur.swap(next);
    }

    cout << ans << "\n";
    return 0;
}
