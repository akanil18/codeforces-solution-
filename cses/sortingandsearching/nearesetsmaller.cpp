#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    stack<int> st; // stores indices
    vector<int> ans(n);

    for (int i = 0; i < n; i++) {
        // remove elements not smaller than current
        while (!st.empty() && a[st.top()] >= a[i]) {
            st.pop();
        }

        if (st.empty())
            ans[i] = 0;
        else
            ans[i] = st.top() + 1; // +1 for 1-based index

        st.push(i);
    }

    for (int x : ans) {
        cout << x << " ";
    }
    cout << "\n";

    return 0;
}
