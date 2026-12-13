#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const ll INF = 1e18;

struct Edge {
    int u, v;
    ll w;
};

int main() {
    int n, m;
    cin >> n >> m;

    vector<Edge> edges;
    vector<vector<int>> adj(n + 1);

    for (int i = 0; i < m; i++) {
        int a, b;
        ll x;
        cin >> a >> b >> x;
        edges.push_back({a, b, -x});   // negate weight
        adj[a].push_back(b);
    }

    vector<ll> dist(n + 1, INF);
    dist[1] = 0;

    // Bellman-Ford relaxation (n - 1 times)
    for (int i = 1; i <= n - 1; i++) {
        for (auto &e : edges) {
            if (dist[e.u] < INF && dist[e.u] + e.w < dist[e.v]) {
                dist[e.v] = dist[e.u] + e.w;
            }
        }
    }

    // Detect nodes affected by negative cycles
    vector<bool> neg(n + 1, false);
    for (auto &e : edges) {
        if (dist[e.u] < INF && dist[e.u] + e.w < dist[e.v]) {
            neg[e.v] = true;
        }
    }

    // Propagate negative cycle influence
    queue<int> q;
    for (int i = 1; i <= n; i++) {
        if (neg[i]) q.push(i);
    }

    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (int v : adj[u]) {
            if (!neg[v]) {
                neg[v] = true;
                q.push(v);
            }
        }
    }

    // If destination affected → infinite score
    if (neg[n]) {
        cout << -1 << "\n";
    } else {
        cout << -dist[n] << "\n";  // revert sign
    }

    return 0;
}
