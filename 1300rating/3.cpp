#include<bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vi a(n);
        for(int i=0;i<n;i++) cin>>a[i];

        for(int i =0;i<n;i++){
            if((i+1)%2 == 0){
                a[i] = a[i] * -1;
            }
        }
        ll prefixsum = 0;
        bool falg = false;
        map<ll , ll>mp;
        for(int i = 0;i<n;i++){
            prefixsum += a[i];
            
            if(prefixsum == 0 || mp.find(prefixsum) != mp.end()){
                falg = true;
            }
            mp[prefixsum] = 1;
        }

        if(falg) cout<<"YES\n";
        else cout<<"NO\n";
    }
    return 0;

}
