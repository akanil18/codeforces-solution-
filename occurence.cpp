#include<iostream>
#include<vector>

using namespace std;

int main(){

    int t;
    cin>>t;

    while(t--){

        int n, k;
        cin>>n>>k;

        vector<int>num(n);
        int c = 0;

        for(int  i = 0;i<n;i++){
            cin>>num[i];
            if(num[i] == k){
                c = 1;
            }
        }
       if(c == 0){
        cout<<"NO"<<endl;
       }
       else{
        cout<<"YES"<<endl;
       }
    }
    return 0;
}