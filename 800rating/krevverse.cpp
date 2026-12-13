#include<iostream>
#include<vector>
using namespace std;

int main(){

    int t;
    cin>>t;

    while(t--){

        int n , k;

        cin>>n>>k;
        vector<int>nums(n);
        for(int i = 0;i<n;i++){
            cin>>nums[i];
        }

        // k == 1
        if(k == 1){
            bool sorted = true;
            for(int i = 1;i<n;i++){
                if(nums[i] < nums[i-1]){
                    sorted = false;
                    break;
                }
            }

            if(sorted) cout<<"YES\n";
            else cout<<"NO\n";

            continue;
        }

        // k > 1 always sort them

            cout<<"YES\n";
        
    }
    return 0;
}