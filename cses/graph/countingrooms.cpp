#include<bits/stdc++.h>
using namespace std;
using ll = long long;

class DSU {
    vector<int>parent , rank;
public:

    DSU(int n) {
        parent.resize(n+1);
        rank.resize(n+1 , 0);
        for (int i = 0;i<= n;i++) {
            parent[i] = i;
        }
    }

    int findupr(int node) {
        if (parent[node] != node) {
            parent[node] = findupr(parent[node]);
        }
        return parent[node];
    }
    void unionbyrank(int u , int v) {
        int upr_u = findupr(u);
        int upr_v = findupr(v);

        if (upr_u == upr_v) return;
        if (rank[upr_v] < rank[upr_u]) {
            parent[upr_v] = upr_u;
        }
        else if (rank[upr_v] > rank[upr_u]) {
            parent[upr_u] = upr_v;
        }
        else {
            parent[upr_v] = upr_u;
            rank[upr_u]++;
        }
    }
};

int main() {

    int n , m;
    cin>>n>>m;
    vector<string>v(n);
    for(int i=0;i<n;i++)
        cin>>v[i];

    DSU dsu(n*m);
    auto id = [&](int i, int j) {
        return i * m + j;
    };

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (v[i][j] == '.') {
                if (i + 1 < n && v[i + 1][j] == '.')
                    dsu.unionbyrank(id(i, j), id(i + 1, j));
                if (j + 1 < m && v[i][j + 1] == '.')
                    dsu.unionbyrank(id(i, j), id(i, j + 1));
            }
        }
    }

    unordered_set<int> rooms;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (v[i][j] == '.') {
                rooms.insert(dsu.findupr(id(i, j)));
            }
        }
    }

    cout << rooms.size() << endl;

    return 0;
}