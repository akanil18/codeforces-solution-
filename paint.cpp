#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int main(){

    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        vector<int>nums(n);
        unordered_map<int , int>mp;
        for(int i = 0;i<n;i++){
            cin>>nums[i];
            mp[nums[i]]++;
        }

        if(mp.size()>=3){
            cout<<"NO"<<endl;
        }

        if(mp.size() == 1){
            cout<<"YES"<<endl;
        }

        auto it = mp.begin();
        int f1 = it->second;
        it++;
        int f2 = it->second;

        if(f1 == f2){
            cout<<"YES"<<endl;
        }
        else if(n%2 == 1 && abs(f1-f2) == 1){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }


        

        
    }
    return 0;
}