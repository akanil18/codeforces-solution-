#include <iostream>
using namespace std;
 
int main(){
    
    
    int t;
    cin >> t;
    while(t--){
        long long x0, n;
        cin >> x0 >> n;
        if(n == 0){
            cout << x0 <<endl;
            continue;
        }
        if(x0 % 2 == 0) {
            if(n % 4 == 0)
                cout << x0 <<endl;
            else if(n % 4 == 1)
                cout << x0 - n <<endl;
            else if(n % 4 == 2)
                cout << x0 + 1 <<endl;
            else
                cout << x0 + n + 1 <<endl;
        } else {
            if(n % 4 == 0)
                cout << x0 <<endl;
            else if(n % 4 == 1)
                cout << x0 + n <<endl;
            else if(n % 4 == 2)
                cout << x0 - 1<<endl;
            else
                cout << x0 - n - 1 <<endl;
        }
    }
    return 0;
}
