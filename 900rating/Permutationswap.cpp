#include<iostream>
#include<vector>
#include<unordered_map>
#include<climits>
#include<math.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        long long n;
        cin>>n;

        vector<int>nums(n);
        unordered_map<int , int>mpp;
        for(int i = 0;i<n;i++){
            cin>>nums[i];
            mpp[nums[i]] = i+1;
        }
        int maxi =INT_MIN;

        for(auto& it : mpp){
            if(mpp[it.second] == it.first){
                maxi  = max(maxi , abs(it.second - it.first));
            }
        }
        if(maxi == INT_MIN){
            cout<<1<<endl;
        }
        else{
            cout<<maxi<<endl;
        }
    }
    return 0;
}