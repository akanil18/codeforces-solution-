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
    cin>>n;
    ll x;
    cin>>x;
    vector<ll>v(n);
    f(i,n)cin>>v[i];
    ll count = 0;
    ll sum = 0;

    int l = 0;
    f (r , n) {
        sum += v[r];
        while (sum > x && l <= r) {
            if (v[l] < 0) {
                sum += v[l];
            }
            else {
                sum -= v[l];
            }
            l++;
        }
        if (sum == x) {
            count++;
        }
    }
    cout<<count;
    return 0;
}