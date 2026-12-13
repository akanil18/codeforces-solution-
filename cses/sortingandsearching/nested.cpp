#include<bits/stdc++.h>
using namespace std;
#define f(i, n) for (int i = 0; i < (n); i++)

struct Range {
    int x, y, id;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<Range> v(n);

    f(i, n) {
        cin >> v[i].x >> v[i].y;
        v[i].id = i;
    }

    sort(v.begin(), v.end(), [](const Range &a, const Range &b) {
        if (a.x == b.x) return a.y > b.y;
        return a.x < b.x;
    });

    vector<int> contain(n, 0), contained(n, 0);

    int max_end = 0;
    f(i, n) {
        if (v[i].y <= max_end) {
            contained[v[i].id] = 1;
        }
        max_end = max(max_end, v[i].y);
    }

    int min_end = INT_MAX;
    for (int i = n - 1; i >= 0; i--) {
        if (v[i].y >= min_end) {
            contain[v[i].id] = 1;
        }
        min_end = min(min_end, v[i].y);
    }

    f(i, n) cout << contain[i] << " ";
    cout << "\n";
    f(i, n) cout << contained[i] << " ";
    cout << "\n";

    return 0;
}
