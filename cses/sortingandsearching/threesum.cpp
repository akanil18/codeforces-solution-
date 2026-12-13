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
    int n ;
    cin >> n;
    ll x;
    cin >> x;
    vector<pair<ll , int>>v(n);
    f(i ,n) {
        cin >> v[i].first;
        v[i].second = i+1;
    }
    sort(v.begin() , v.end());

    for (int i = 0;i<n;i++) {
        for (int j = i+1;j<n;j++) {
            ll need = x - (v[i].first + v[j].first);

            if (need < 0) continue;

            int l = j+1 , r =n-1;
            while (l<=r) {
                int mid = l + (r-l)/2;

                if (v[mid].first == need) {
                    cout << v[i].second << " " << v[j].second << " " << v[mid].second << endl;
                    return 0;
                }
                else if (v[mid].first > need) {
                    r = mid-1;
                }
                else {
                    l = mid+1;
                }
            }
        }
    }
    cout<<"IMPOSSIBLE"<<endl;

    return 0;
}