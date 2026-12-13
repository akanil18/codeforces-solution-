#include<bits/stdc++.h>
using namespace std;
int main() {
    long long  n;
    cin>>n;

    if (n == 1) {
        cout<<0;
        return 0;
    }
    else {
        cout<<0<<endl;
        for (long long i = 2;i<=n;i++) {
            cout<<((i*i)*(i*i -1)/2) - 4*(i-1)*(i-2)<<endl;
        }
    }
    return 0;
}