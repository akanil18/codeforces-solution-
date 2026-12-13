#include<bits/stdc++.h>
using namespace std;
using ll = long long;

ll solve(vector<ll>& arr) {
    if (arr.empty()) {
        return 0;
    }
    sort(arr.begin(), arr.end());
    ll prefix = 0;
    ll total = 0;
    for (ll i = 0; i < arr.size(); ++i) {
        total += (i * arr[i]) - prefix;
        prefix += arr[i];
    }
    return total;
}

int main(){
ios::sync_with_stdio(false);
cin.tie(nullptr);
ll n , m;
cin >> n >> m;
unordered_map<ll , vector<pair<ll,ll>>> mp; 

for(int i = 0;i<n;i++){
    for(int j = 0;j<m;j++){
        ll color;
        cin >> color;
             mp[color].push_back({i,j});        
        }
}

ll sum = 0;

    for(auto &it : mp){
        auto &vec = it.second; 
        
        vector<ll> rows;
        vector<ll> cols;
        
        for(auto &p : vec){
            rows.push_back(p.first);
            cols.push_back(p.second);
        }

        sum += solve(rows);
        sum += solve(cols);
}
cout << sum << "\n";
return 0;
}