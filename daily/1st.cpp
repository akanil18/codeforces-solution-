
#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;

    while(t--) {

        int n;
        cin >> n;

        vector<int> arr(n);

        for(int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        vector<int> target;

        for(int i = 1; i <= 15; i += 3) {
            target.push_back(i);
            target.push_back(i + 2);
        }

        sort(arr.begin(), arr.end());

        int ans = -1;

        for(int i = 0; i < target.size(); i++) {

            for(int j = 0; j < n; j++) {

                if(arr[j] == target[i]) {
                    ans = target[i];
                    break;
                }
            }

            if(ans != -1) break;
        }

        cout << ans << endl;
    }
}
