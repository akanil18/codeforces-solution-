#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    vector<long long int> v(n);
    for(int i=0;i<n;i++)
        cin>>v[i];
    vector<int> temp;

    for (int x : v) {
        auto it = lower_bound(temp.begin(), temp.end(), x);
        if (it == temp.end())
            temp.push_back(x);
        else
            *it = x;
    }
    cout<<temp.size()<<endl;
    return 0;
}