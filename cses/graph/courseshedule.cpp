#include<bits/stdc++.h>
using namespace std;
int main() {
    int n , m;
    cin>>n>>m;
    vector<int>deg(n+1 , 0);
    vector<vector<int>>adj(n+1);
    for (int i = 1;i<=m;i++) {
        int a , b;
        cin>>a>>b;
        adj[a].push_back(b);
        deg[b]++;
    }
    queue<int>q;
    for (int i = 1;i<=n;i++) {
        if (deg[i] == 0) {
            q.push(i);
        }
    }
    vector<int>ans;
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        ans.push_back(u);
        for (auto v : adj[u]) {
            deg[v]--;
            if (deg[v] == 0) {
                q.push(v);
            }
        }
    }

    if (ans.size() != n) {
        cout<<"IMPOSSIBLE"<<endl;
    }
    else {
        for (auto v : ans) {
            cout<<v<<" ";
        }
        cout<<endl;
    }
    return 0;
}