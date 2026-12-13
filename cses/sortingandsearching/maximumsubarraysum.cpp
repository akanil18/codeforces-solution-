#include<bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<long long> a(n);
    for(int i = 0; i < n; i++)
        cin >> a[i];
    long long maxi =   INT_MIN , sum = 0;
    for(int i = 0; i < n; i++) {
        sum = max(sum+a[i] , a[i]);
        maxi = max(maxi, sum);
    }
    cout << maxi;
    return 0;
}