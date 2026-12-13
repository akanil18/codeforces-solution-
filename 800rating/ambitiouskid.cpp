#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int main(){

        int n;
        cin>>n;
        int mini = INT_MAX;
        vector<int>num(n);
        for(int i = 0;i<n;i++){
            cin>>num[i];
            
        }

        for(int i = 0;i<n;i++){
            mini = min(mini , abs(num[i]));
        }

        cout<<mini;
    return 0;
}