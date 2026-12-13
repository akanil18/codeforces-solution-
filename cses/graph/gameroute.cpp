#include<bits/stdc++.h>
using namespace std;
static const int mod = 1e9 + 7;
int main() {
    int n , m;
    cin>>n>>m;

    vector<vector<int>>adj(n+1);
    vector<int>dp(n+1);
    vector<int>order;
    vector<int>deg(n+1 , 0);

    for (int i = 0;i<m;i++ ) {
        int x,y;
        cin>>x>>y;
        adj[x].push_back(y);
        deg[y]++;
    }

    queue<int>q;
    for (int i = 1; i <= n; i++) {
        if (deg[i] == 0) {
            q.push(i);
        }
    }
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        order.push_back(u);
        for (auto v : adj[u]) {
            deg[v]--;
            if (deg[v] == 0) {
                q.push(v);
            }
        }
    }
    dp[1] = 1;

    for (auto u : order) {
        for (auto v : adj[u]) {
            dp[v] = (dp[v] + dp[u])%mod;
        }
    }
    cout<<dp[n]<<endl;
    return 0;
}