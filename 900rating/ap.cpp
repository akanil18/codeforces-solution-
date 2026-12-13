#include <bits/stdc++.h>
using namespace std;
  
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
  
    int t;
    cin >> t;
    while(t--){
        long long a, b, c;
        cin >> a >> b >> c;
  
        if(2 * b == a + c){
            cout << "YES" << "\n";
            continue;
        }
  
        bool ok = false;
  
        long long num = 2 * b - c;
        if(num > 0 && num % a == 0)
            ok = true;
  
        num = 2 * b - a;
        if(num > 0 && num % c == 0)
            ok = true;
  
        long long sum = a + c;
        if(sum % (2 * b) == 0)
            ok = true;
  
        cout << (ok ? "YES" : "NO") << "\n";
    }
    return 0;
}
