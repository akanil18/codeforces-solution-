#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
    ll n , m;
    cin>>n>>m;
    vector<ll> arr(n);
    for(int i = 0;i<n;i++) cin>>arr[i];
    vector<ll>count;
    for(int i = 0;i<n;i++){
         int zeroes = 0;
        while (arr[i] % 10 == 0) {
                zeroes++;
                arr[i] /= 10;
        }
        count.push_back(zeroes);
    }

    sort(count.begin(),count.end(),greater<ll>());
    ll digits = 0;
    for(int i = 1;i<count.size();i+=2){
        digits += count[i];
    }
    for(int i = 0;i<n;i++){
        string temp = to_string(arr[i]);
        digits += temp.length();
    }

    if(digits-1>= m){
        cout<<"Sasha\n";
    }
    else{
        cout<<"Anna\n";
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}