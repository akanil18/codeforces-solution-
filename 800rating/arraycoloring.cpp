#include<iostream>
#include<vector>
using namespace std;
bool cancolor(vector<int>&nums , int i , int sum1 , int sum2 , bool first , bool second){

    if(i == nums.size()){
        return first && second && (sum1 % 2 == sum2 % 2);
    }


    if(cancolor(nums , i+1 , sum1 + nums[i] , sum2  , true , second)){
        return true;
    }

    if(cancolor(nums , i+1 , sum1 , sum2 + nums[i] , first , true)){
        return true;
    }

    return false;
}

int main(){
    int t;

    cin>>t;
    while(t--){

        int n ;
        cin>>n;

        vector<int>nums(n);
        for(int i = 0;i<n;i++){
            cin>>nums[i];
        }

        if(cancolor(nums , 0 , 0  ,  0 , false , false  )){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}