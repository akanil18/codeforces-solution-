#include<bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;


        vector<long long >nums(n);
        long long  count_1 = 0 , count_0 = 0;
        for(int i = 0;i<n;i++){
            cin>>nums[i];
            if(nums[i] == 0){
                count_0++;
            }
            else if(nums[i] == 1){
                count_1++;
            }
        }

        long long ans  = count_1*(pow(2 , count_0));

        cout<<ans<<endl;


    }
    return 0;
}