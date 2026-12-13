#include<bits/stdc++.h>
using namespace std;
#define f(i, n) for (int i = 0; i < (n); i++)
#define mod 1000000007
#define minheap priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>>
using ll = long long;
using MPP = unordered_map<long long, long long>;
using mpp = unordered_map<int , int>;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    ll x;
    cin >> x;
    vector<pair<ll , int>> a(n);
    f(i , n) {
        cin >> a[i].first;
        a[i].second = i;
    }
    sort(a.begin(), a.end());
    unordered_map<ll, pair<int,int>> mp;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            ll s = a[i].first + a[j].first;
            ll need = x - s;

            if (mp.count(need)) {
                auto [p, q] = mp[need];

                // ensure all indices are distinct
                if (p != a[i].second && p != a[j].second && q != a[i].second && q != a[j].second && p != q) {
                    cout << p + 1 << " "
                         << q + 1 << " "
                         << a[i].second + 1 << " "
                         << a[j].second + 1 << "\n";
                    return 0;
                }
            }
        }

        // store pairs ending at i
        for (int j = 0; j < i; j++) {
            ll s = a[i].first + a[j].first;
            if (!mp.count(s)) {
                mp[s] = {a[i].second, a[j].second};
            }
        }
    }

    cout << "IMPOSSIBLE\n";
    return 0;
}