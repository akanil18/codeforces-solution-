#include<bits/stdc++.h>
using namespace std;
#define f(i, n) for (int i = 0; i < (n); i++)
#define mod 1000000007
#define minheap priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>>
using ll = long long;
using MPP = unordered_map<long long, long long>;
using mpp = unordered_map<int , int>;

struct Task {
    int t, d;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<Task> v(n);
    f(i, n) cin >> v[i].t >> v[i].d;

    sort(v.begin(), v.end(), [](const Task &a, const Task &b) {
        return a.t < b.t;
    });

    ll curr_time = 0;
    ll reward = 0;

    for (auto &it : v) {
        curr_time += it.t;
        reward += it.d - curr_time;
    }

    cout << reward << "\n";
    return 0;
}