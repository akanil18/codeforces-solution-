#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 5;
vector<int> adj[N];
int color[N];
long long cnt[2];

void dfs(int u, int c) {
    color[u] = c;
    cnt[c]++;
    for (int v : adj[u]) {
        if (color[v] == -1)
            dfs(v, 1 - c);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    for (int i = 0; i < n - 1; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    memset(color, -1, sizeof(color));
    dfs(1, 0); 

    long long ans = cnt[0] * cnt[1] - (n - 1);
    cout << ans << "\n";
}
