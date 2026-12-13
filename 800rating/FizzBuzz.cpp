#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main() {
    long long t;
    cin >> t;

    while (t--) {
        long long int n;
        cin >> n;


        int sum = 0;
        vector<int> nums(n);  

        for (int i = 0; i < n; i++) {
            
            nums[i] = i + 1;
            sum += nums[i];
        }

        if (n > 1) {
            swap(nums[0], nums[1]);  
        }

        for(int i =0 ;i<n;i++){
            if(i%8 == 0 && i != 0){
                swap(nums[i] , nums[i-1]);
            }
        }

        long long p = sqrt(sum);
        if (p * p != sum) {
            for (int i = 0; i < n; i++) {
                cout << nums[i] << " ";
            }
            cout << endl;
        } else {
            cout << -1 << endl;
        }
    }
    return 0;
}
