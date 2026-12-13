#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void getfactor(ll x, vector<pair<ll,ll>>& factors) {
    factors.push_back({1 , x});
    for(int divisor = 2; divisor <= sqrt(x);divisor++){
        if(x%divisor == 0){
            factors.push_back({divisor , x/divisor});
        }
    }
}

int main(){
    int n , m , q;
    cin >> n >> m >> q;

    ll arr[n];
    for(int i  = 0;i<n;i++) cin>>arr[i];
    ll brr[m];
    for(int i = 0;i<m;i++) cin>>brr[i];

    unordered_map<ll,ll> freqa , freqb;

    for(int i = 0;i<n;i++) freqa[arr[i]]++;
    for(int i = 0;i<m;i++) freqb[brr[i]]++;
    ll suma = 0 , sumb = 0;
    for(int i = 0;i<n;i++) suma += arr[i];
    for(int i = 0;i<m;i++) sumb += brr[i];

    while(q--){
        ll x;
        cin>>x;
        bool poss = false;
        vector<pair<ll,ll>> factors;

        getfactor(abs(x),factors);

        for(auto factor : factors){
            ll f1 = factor.first;
            ll f2 = factor.second;

            vector<pair<ll , ll>>possible;

            if(x < 0){
                possible = {
                    {-f1 , f2}, {f1 , -f2}, {-f2 , f1}, {f2 , -f1}
                };
            }else{
                possible = {
                    {f1 , f2}, {f2 , f1}, {-f1 , -f2}, {-f2 , -f1}
                };
            }
            for(auto p : possible){
                int a = p.first;
                int b = p.second;

                if(freqa[suma - a] > 0 &&freqb[sumb - b] > 0){
                    poss = true;
                    break;
                }
            }
        }
        if(poss) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}