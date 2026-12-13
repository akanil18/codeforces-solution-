#include<bits/stdc++.h>
using namespace  std
;
int main() {
    int n;
    cin >> n;
    vector<pair<long long , int>> t;
    for (int i = 0; i < n; i++) {
        long long a , b;
        cin >> a >> b;
        t.emplace_back(a , 1);
        t.emplace_back(b, -1);
    }
    sort(t.begin(), t.end());
    int count = 0;
    int maxi = 1;
    for (int i = 0;i<2*n;i++) {
        count += t[i].second;
        maxi = max(maxi,count);
    }
    cout << maxi << endl;
    return 0;
}