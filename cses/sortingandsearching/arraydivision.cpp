#include<bits/stdc++.h>
using namespace std;
#define f(i, n) for (int i = 0; i < (n); i++)
using ll = long long;

bool check(ll target, vector<ll>& a, int k) {
    ll curr = 0;
    ll count = 1;

    for (ll x : a) {
        if (curr + x <= target) {
            curr += x;
        } else {
            count++;
            curr = x;
        }
    }
    return count <= k;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    vector<ll> a(n);
    f(i, n) cin >> a[i];

    ll l = *max_element(a.begin(), a.end());   // ✅ FIXED
    ll h = accumulate(a.begin(), a.end(), 0LL);
    ll ans = h;

    while (l <= h) {
        ll mid = l + (h - l) / 2;

        if (check(mid, a, k)) {
            ans = mid;
            h = mid - 1;
        } else {
            l = mid + 1;
        }
    }

    cout << ans << "\n";
    return 0;
}
