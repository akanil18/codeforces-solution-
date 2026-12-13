#include<bits/stdc++.h>
using namespace std;

int main() {
    long long n , x;
    cin >> n >> x;
    vector<long long> v(n);
    for(int i = 0 ; i < n ; i++) {
        cin >> v[i];
    }
    sort(v.begin() , v.end());
    long long sum = 0;
    int count = 0;
    long long  i = 0 , j = n-1;
    while (i <= j) {

        if (v[i] +v[j] <= x) {
            i++;
            j--;
        }
        else {
            j--;
        }
        count++;
    }

    cout << count << endl;
    return 0;
}