#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int main(){

    int t;
    cin>>t;

    while(t--){

        int n;
        cin>>n;
        vector<int>nums(n);

        for(int i = 0;i<n;i++){
            cin>>nums[i];
        }

        int count  = 0;
        int maxi = INT_MIN;

        for(int i = 0;i<n;i++){
            if(nums[i]  == 1){
                count = 0;
            }
            else if (nums[i] == 0){
                count++;
            }

            maxi = max(count , maxi);
        }
        cout<<maxi<<endl;

    }
    return 0;
}