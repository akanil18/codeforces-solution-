#include<bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for(int i = 0; i < n; i++)
        cin >> v[i];
    vector<int>ans;
    ans.push_back(v[0]);
    for (int i = 1;i<n;i++) {
        int val = v[i];
        bool flag = false;
        for (int j = 0; j < ans.size(); j++) {
            if (ans[j] + 1 == val) {
                flag = true;
                ans[j] = val;
            }
        }
        if (!flag) {
            ans.push_back(val);
        }
    }
    cout << ans.size() << endl;
    return 0;
}