#include<bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<pair<long long ,long long>>movies(n);
    for (int i = 0; i < n; i++) {
        cin >> movies[i].first >> movies[i].second;
    }
    sort(movies.begin(), movies.end() , [](auto &a,auto &b) {
        return a.second  < b.second;
    });
    int count = 1;
    long long last = movies[0].second;
    for (int i = 1;i<n;i++) {
        if (movies[i].first >=last) {
            count++;
            last = movies[i].second;
        }
    }
    cout << count << endl;
    return 0;
}