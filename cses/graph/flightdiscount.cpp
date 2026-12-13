#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const ll INF = 1e18;
vector<vector<pair<int , ll>>> adj;
int main() {
    int n , m;
    cin >> n >> m;

    adj.resize(n + 1);
    for (int i = 0 ; i < m ; i++) {
        int a , b;
        ll w;
        cin >> a >> b >> w;
        adj[a].push_back({b, w});
    }

    vector<vector<ll>> dist(n + 1, vector<ll>(2, INF));
    dist[1][0] = 0;   // coupon not used

    priority_queue<
        tuple<ll, int, int>,
        vector<tuple<ll, int, int>>,
        greater<>
    > pq;

    pq.push({0, 1, 0});

    while (!pq.empty()) {
        auto [cost, u, used] = pq.top();
        pq.pop();

        if (cost > dist[u][used]) continue;

        for (auto [v, w] : adj[u]) {

            if (cost + w < dist[v][used]) {
                dist[v][used] = cost + w;
                pq.push({dist[v][used], v, used});
            }

            if (used == 0) {
                ll discounted = cost + w / 2;
                if (discounted < dist[v][1]) {
                    dist[v][1] = discounted;
                    pq.push({dist[v][1], v, 1});
                }
            }
        }
    }

    cout << min(dist[n][0], dist[n][1]) << endl;
    return 0;
}
