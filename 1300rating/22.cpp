#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    if(!(cin >> t)) return 0;
    while(t--){
        ll n, k;
        cin >> n >> k;
        if(k >= n){
            cout << 1 << '\n';
            continue;
        }
        ll best = 1; 
        for(ll d = 1; d * d <= n; ++d){
            if(n % d == 0){
                ll d1 = d;
                ll d2 = n / d;
                if(d1 <= k) best = max(best, d1);
                if(d2 <= k) best = max(best, d2);
            }
        }
        cout << (n / best) << '\n';
    }
    return 0;
}
