#include<iostream>
using namespace std;

int main(){

    int t;
    cin>>t;

    while(t--){

        int n;
        cin>>n;

        string s;

        cin>>s;

        int i = 0;
        int j = n-1;

        while(i!=j){

            if(s[i] != s[j]){
                n-=2;
                i++;
                j--;
            }
            else{
                break;
            }
        }

        if(n<0){
            cout<<0<<endl;
        }
        else{
            cout<<n<<endl;
        }
    }
    return 0;
}