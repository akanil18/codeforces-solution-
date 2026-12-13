#include <iostream>
#include <set>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int a, b;
        cin >> a >> b;

        int xk, yk;
        cin >> xk >> yk;

        int xq, yq;
        cin >> xq >> yq;

        int dx[] = {a, a, -a, -a, b, b, -b, -b};
        int dy[] = {b, -b, b, -b, a, -a, a, -a};

        set<pair<int, int>> sk, sq;

        // for a == b ke liye we use the set data structure 
        

        for (int i = 0; i < 8; i++) {
            sk.insert({xk + dx[i], yk + dy[i]});
            sq.insert({xq + dx[i], yq + dy[i]});
        }

        int common = 0;
        for (auto& it : sk) {
            if (sq.find(it) != sq.end()) {
                common++;
            }
        }

        cout << common << endl;
    }
    
    return 0;
}
