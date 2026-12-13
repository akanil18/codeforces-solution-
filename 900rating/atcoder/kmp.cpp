#include <bits/stdc++.h>
using namespace std;
 
int main(){
    string S;
    cin >> S;
    int n = S.size();
    string T = S;
    reverse(T.begin(), T.end());
    string X = T + '#' + S;
    int m = X.size();
    vector<int> pi(m, 0);
    for (int i = 1; i < m; i++){
        int j = pi[i - 1];
        while(j > 0 && X[i] != X[j])
            j = pi[j - 1];
        if(X[i] == X[j])
            j++;
        pi[i] = j;
    }
    int L = pi[m - 1];
    string suf = S.substr(0, n - L);
    reverse(suf.begin(), suf.end());
    cout << S + suf << "\n";
    return 0;
}
