#include <iostream>
using namespace std;

int min_moves(int a, int b, int c, int d) {
    int dx = c - a;
    int dy = d - b;

    if (dy < 0) {
        return -1; 
    }

    int k = dy;
    if (k - dx < 0) {
        return -1; 
    }

    return 2 * k - dx; 
}

int main() {
    int t;
    cin >> t; 

    while (t--) {
        int a, b, c, d;
        cin >> a >> b >> c >> d; 
        int result = min_moves(a, b, c, d); 
        cout << result << endl; 
    }

    return 0;
}