#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    cin>>t;
    
    while(t--){
        int n;
        cin>>n;
        
        vector<int>nums(n);
        for(int i = 0;i<n;i++){
            cin>>nums[i];
        }
        int maxi = nums[0];
        
        for(int i = 0;i<n-2;i++){
            maxi = max({nums[i]+1 , nums[i+1] , nums[i+2]+1});
        }
        cout<<maxi<<endl;
    }
}
