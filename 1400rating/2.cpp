#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; ++i) cin >> a[i];

        int penalty = 0;
        int last_s = 0, last_t = 0; 

        for (int x : a) {
            if (last_s > last_t) swap(last_s, last_t);

            if (x <= last_s) last_s = x;
            else if (x <= last_t) last_t = x;
            else {
                penalty++;
                last_s = x;
            }
        }


        if(penalty - 2 > 0){
            cout<<penalty - 2<<"\n";
        }
        else{
            cout<<"0\n";
        }
    }
}
