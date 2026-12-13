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
    vector<ll> v(n);
    f(i ,n) cin >> v[i];
    ll prefix = 0;
    ll count  = 0;
    map<ll, ll> freq;
    freq[0] = 1;
    f(i , n) {
        prefix += v[i];
        if (freq.count(prefix - x)) {
            count += freq[prefix - x];
        }
        freq[prefix]++;
    }
    cout<< count << endl;
    return 0;
}