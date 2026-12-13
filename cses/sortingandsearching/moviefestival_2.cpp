#include<bits/stdc++.h>
using namespace std;
#define f(i, n) for (int i = 0; i < (n); i++)
using ll = long long;

struct Movie {
    int s, e;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    vector<Movie> v(n);
    f(i, n) {
        cin >> v[i].s >> v[i].e;
    }

    sort(v.begin(), v.end(), [](auto &a, auto &b) {
        return a.e < b.e;
    });

    multiset<int> member;
    int ans = 0;

    for (auto &m : v) {
        int s = m.s;
        int e = m.e;

        auto it = member.upper_bound(s);

        if (it != member.begin()) {
            --it;
            member.erase(it);
            member.insert(e);
            ans++;
        }
        else if ((int)member.size() < k) {
            member.insert(e);
            ans++;
        }
    }

    cout << ans << "\n";
    return 0;
}
