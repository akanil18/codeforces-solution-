#include<bits/stdc++.h>
using namespace std;
using ll = long long;
bool isprime(ll n){
    if(n <= 1) return false;
    for(ll i = 2; i*i <= n; i++){
        if(n % i == 0) return false;
    }
    return true;
}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;


    while(t--){

        ll n;
        cin>>n;

        if(n%2 == 0){
            cout<<n/2 << " "<< n/2 << endl;
        }
        else if(isprime(n)){
            cout<<1<<" "<<n-1<<endl;
        }
        else{
            ll factor = -1;
            for(ll i = 2; i*i <= n; i++){
                if(n % i == 0){
                    factor = i;
                    break;
                }
            }
            cout<<n/factor<<" "<<n - n/factor<<endl;
        }               
    }
    return 0;
}