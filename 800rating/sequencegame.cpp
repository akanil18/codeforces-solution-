#include<iostream>
#include<vector>
using namespace std;

int main(){
    int t;

    cin>>t;
    while(t--){

        int n;
        cin>>n;
        vector<int>nums(n);
        for(int i = 0 ;i<n;i++){
            cin>>nums[i];
        }

        vector<int>b;

        b.push_back(nums[0]);

        for(int i = 1;i<n;i++){
            if(nums[i] >= b.back()){
                b.push_back(nums[i]);
            }
            
            else{
                b.push_back(nums[i]);
                b.push_back(nums[i]);
            }
        }
        int m = b.size();

        cout<<m<<endl;

        for(int i = 0;i<m;i++){
            cout<<b[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}