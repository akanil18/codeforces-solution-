#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll help(ll x, ll d) {
    if (x >= 0) return x / d;
    return - ((-x + d - 1) / d);
}

ll sasy(ll x, ll m) {
    ll r = x % m;
    if (r < 0) r += m;
    return r;
}
int main(){
    int t;
    cin >> t;


    while (t--) {
        ll w, h, a, b;
        cin >> w >> h >> a >> b;
        ll x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;

        ll row = help(y1, b), ry2 = help(y2, b);
        ll cxi = help(x1, a), cx2 = help(x2, a);




       

        ll maxyi = sasy(x1, a), hghe = sasy(x2, a);
        ll msi = sasy(y1, b), my2 = sasy(y2, b);

       
        bool sarow = (msi == my2);
        
        bool xyu   = (row != ry2);

        bool saco = (maxyi == hghe);
        bool dju   = (cxi != cx2);

        bool rowMode = sarow && (xyu || saco);
        bool colMode = saco && (dju || sarow);
       
        cout << ( (colMode || rowMode) ? "Yes\n" : "No\n" );
    }
    return 0;
}