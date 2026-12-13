#include<bits/stdc++.h>
using namespace std;
#define f(i, n) for (int i = 0; i < (n); i++)
#define mod 1000000007
using MPP = unordered_map<long long, long long>;
using mpp = unordered_map<int , int>;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    vector<int> arr(n);
    f(i , n)
    cin>>arr[i];
    MPP freq;
    f(i , n) {
        freq[arr[i]]++;
    }
    long long ans = 1;
    for (auto x:freq) {
        ans = (ans*(x.second + 1))%mod;
    }
    ans = (ans - 1  + mod)%mod;
    cout<<ans<<endl;

    return 0;
}