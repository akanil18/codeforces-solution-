#include<bits/stdc++.h>
using namespace std;
#define f(i, n) for (int i = 0; i < (n); i++)
#define mod 1000000007
using MPP = unordered_map<long long, long long>;
using mpp = unordered_map<int , int>;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    queue<int>q;
    f(i , n) {
        q.push(i+1);
    }
    bool first  = true;
    while(!q.empty()) {

        int skip = q.front();
        q.pop();
        q.push(skip);

        int remov = q.front();
        q.pop();
        if (!first) cout << " ";
        cout<<remov;
        first = false;
    }
    cout<<endl;

    return 0;
}