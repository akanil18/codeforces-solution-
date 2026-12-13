#include<bits/stdc++.h>
using namespace std;
#define f(i, n) for (int i = 0; i < (n); i++)
#define minheap priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>>
#define mod 1000000007
using MPP = unordered_map<long long, long long>;
using mpp = unordered_map<int , int>;
using ll = long long;
bool check(ll time, vector<ll>& v, ll total) {
    ll count = 0;
    for (ll x : v) {
        count += time / x;
        if (count >= total) return true; // early stop
    }
    return false;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n , t;
    cin >> n >> t;
    vector<ll>v(n);
    f(i , n) cin>>v[i];

    ll low = 1;
    ll ans = 1;
    ll high = *min_element(v.begin() , v.end())*t;

    while (low <= high) {

        ll mid = low + (high - low) / 2;
        if (check(mid , v , t)) {
            ans = mid;
            high = mid -1;
        }
        else {
            low = mid + 1;
        }
    }
    cout<<ans<<endl;

    return 0;
}