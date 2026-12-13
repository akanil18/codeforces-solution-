#include<bits/stdc++.h>
using namespace std;
#define f(i, n) for (int i = 0; i < (n); i++)
#define mod 1000000007
using MPP = unordered_map<long long, long long>;
using mpp = unordered_map<int , int>;

#define minheap priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>>

struct customer {
    int a, b, id;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<customer> v(n);
    f(i, n) {
        cin >> v[i].a >> v[i].b;
        v[i].id = i;
    }

    // sort by arrival time
    sort(v.begin(), v.end(), [](auto &x, auto &y) {
        return x.a < y.a;
    });

    minheap pq;
    vector<int> ans(n);
    int rooms = 0;

    for (auto &x : v) {
        int a = x.a;
        int d = x.b;
        int id = x.id;

        // reuse room if possible
        if (!pq.empty() && pq.top().first < a) {
            auto it = pq.top();
            pq.pop();

            ans[id] = it.second;
            pq.push({d, it.second});
        } else {
            // create new room
            rooms++;
            ans[id] = rooms;
            pq.push({d, rooms});
        }
    }

    cout << rooms << "\n";
    f(i, n) cout << ans[i] << " ";
    cout << "\n";

    return 0;
}