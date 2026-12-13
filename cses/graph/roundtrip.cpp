#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj;
vector<int> parent, visited;
vector<int> cycle;
bool found = false;

void dfs(int u, int p) {
    if (found) return;

    visited[u] = 1;
    parent[u] = p;

    for (int v : adj[u]) {
        if (v == p) continue;

        if (!visited[v]) {
            dfs(v, u);
            if (found) return;
        }
        else {
            found = true;
            cycle.push_back(v);
            int cur = u;
            while (cur != v) {
                cycle.push_back(cur);
                cur = parent[cur];
            }
            cycle.push_back(v);
            return;
        }
    }
}

int main() {
    int n, m;
    cin >> n >> m;

    adj.resize(n + 1);
    visited.assign(n + 1, 0);
    parent.assign(n + 1, -1);

    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    for (int i = 1; i <= n; i++) {
        if (!visited[i]) {
            dfs(i, -1);
            if (found) break;
        }
    }

    if (!found) {
        cout << "IMPOSSIBLE\n";
        return 0;
    }

    reverse(cycle.begin(), cycle.end());
    cout << cycle.size() << "\n";
    for (int x : cycle) cout << x << " ";
    cout << "\n";

    return 0;
}
