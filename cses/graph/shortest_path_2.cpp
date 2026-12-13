#include<bits/stdc++.h>
using namespace std;
using ll = long long;
vector<vector<pair<int , ll>>>adj;
vector<vector<ll>>dist;
int main() {
    int n , m , q;
    cin >> n >> m >> q;
    adj.resize(n);
    dist.resize(n+1 , vector<ll>(n+1 , INT_MAX));

    for (int i = 1; i <= n; i++) {
        dist[i][i] = 0;
    }

    for (int i = 0; i < m; i++) {
        int u , v;
        ll w;
        cin >> u >> v >> w;
        dist[u][v] = min(dist[u][v], w);
        dist[v][u] = min(dist[v][u], w);
    }

    for (int k = 1;k<=n;k++) {
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                if (dist[i][k] == INT_MAX || dist[k][j] == INT_MAX) continue;
                if (dist[i][j] == INT_MAX) {
                    dist[i][j] = dist[i][k] + dist[k][j];
                }
                else {
                    dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
                }
            }
        }
    }

    while (q--) {
        int u, v;
        cin >> u >> v;
        if (dist[u][v] == INT_MAX) {
            cout << -1<<endl;
        }
        else {
            cout << dist[u][v] << endl;
        }
    }
    return 0;
}