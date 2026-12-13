#include<bits/stdc++.h>
using namespace std;
using ll = long long ;
int main() {
    ll n , x;
    cin>>n>>x;
    vector<ll>w(n);
    for (int i = 0 ; i < n ; i++) {
        cin>>w[i];
    }
    sort(w.begin(),w.end());
    int l = 0 , r = n-1;
    int rides = 0;

    while (l <= r) {
        ll sum = 0;
        while (sum  + w[r] < x) {
            sum += w[r];
            r--;
        }
        while (sum + w[l] < x) {
            sum += w[l];
            l++;
        }
        rides++;
    }
    cout<<rides<<endl;
    return 0;
}