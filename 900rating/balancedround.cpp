#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
#include<math.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        long long n , k;
        cin>>n>>k;

        vector<int>diff(n);

        for(int i = 0;i<n;i++){
            cin>>diff[i];
        }

        sort(diff.begin() , diff.end());

        int c = 0;
        int maxi  = INT_MIN;

        for(int i = 1;i<n;i++){
            if(abs(diff[i-1] - diff[i]) <= k){
                c++;
            }
            else{
                maxi = max(c+1 , maxi);
                c = 0;
            }
        }
        maxi = max(maxi, c+1);
        cout<<n - maxi<<endl;
    }
    return 0;
}