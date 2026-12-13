#include<bits/stdc++.h>
using namespace std;
using ll = long long;
void solve(){
    int n;
    cin>>n;
    string s;
    cin>>s;

    vector<int>pos;
    for(int i = 0;i<n;i++){
        if(s[i] == '*'){
            pos.push_back(i+1);
        }
    }

    ll mid = pos.size()/2;
    ll ans = 0;
    for(int i = 0;i<pos.size();i++){
        ans += labs(pos[i] - (pos[mid] - (mid - i)));
    }
    cout << ans << "\n";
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