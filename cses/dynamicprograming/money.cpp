#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int main() {
    int n;
    cin>>n;

    vector<int>coins(n);
    ll maxi = 0;
    for (int j = 0; j < n; j++) {
        cin>>coins[j];
        maxi += coins[j];
    }
    vector<int>dp(maxi+1 , 0);
    dp[0] = 1;
    for (auto c : coins) {
        for (int s = maxi;s>= c;s--) {

            if (dp[s - c]) {
                dp[s]= 1;
            }
        }
    }
    vector<int>ans;
    for (int i = 1;i<= maxi;i++) {
        if (dp[i]) {
            ans.push_back(i);
        }
    }
    cout<<ans.size()<<"\n";
    for (auto c : ans) {
        cout<<c<<" ";
    }
    cout<<"\n";

    return 0;
}