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
    int n , k;
    cin >> n >> k;
    vector<ll> a(n);
    f(i , n) cin >> a[i];
    unordered_map<ll , int>freq;
    int l = 0;
    ll count = 0;
    f(r , n) {

        freq[a[r]]++;
        while (freq.size() > k && l < r) {
            freq[a[l]]--;
            if (freq[a[l]] == 0) {
                freq.erase(a[l]);
            }
            l++;
        }
        count += (r - l + 1);
    }
    cout << count << "\n";

    return 0;
}