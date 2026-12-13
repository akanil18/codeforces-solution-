#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){

    int n;
    cin>>n;
    ll k = n / 2;
    ll ans;
    if (n % 2 == 0) {
		ans = (k + 1) * (k + 1);
	} else {
		ans = 2 * (k + 1) * (k + 2);
	}
    cout << ans << endl;
    return 0;
}