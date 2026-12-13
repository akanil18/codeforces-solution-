#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> g;
int n, k;
long long ans;

int dfs(int u, int p) {
    int su = 1;
    for (int v : g[u]) {
        if (v == p) continue;
        su += dfs(v, u);
    }

    if (su < k) ans -= (n - su);
    if (p != -1 && n - su < k) ans -= su;

    return su;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        cin >> n >> k;

        g.assign(n, {});
        for (int i = 0; i < n - 1; i++) {
            int u, v;
            cin >> u >> v;
            u--, v--;
            g[u].push_back(v);
            g[v].push_back(u);
        }

        ans = 1LL * n * n;

        dfs(0, -1);

        cout << ans << "\n";
    }

    return 0;
}
