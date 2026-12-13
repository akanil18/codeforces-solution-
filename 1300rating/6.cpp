#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n) , b(n);
        for(int i=0;i<n;i++)cin>>a[i];
        for(int i=0;i<n;i++)cin>>b[i];
        vector<pair<int , int>>diff(n);
        for(int i=0;i<n;i++)diff[i]={a[i]-b[i], i+ 1};
        sort(diff.begin() , diff.end());
        long ans = 1;
        for(int i = n-2;i>=0;i--){
            if(diff[n-1].first == diff[i].first){
                ans++;
            }
            else break;
        }
        vector<int>res;
        for(int i = n - ans;i<n;i++){
            res.push_back(diff[i].second);
        }
        sort(res.begin() , res.end());
        cout<<ans<<"\n";
        for(auto e:res)cout<<e<<" ";
        cout<<"\n";

    }
    return 0;
}