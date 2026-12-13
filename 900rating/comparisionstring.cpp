#include<iostream>
#include<climits>

using namespace std;

int main(){

    int t;
    cin>>t;
    while(t--){

        int n;
        cin>>n;

        string s;
        cin>>s;

        int l = INT_MIN , l_c = 0;
        int r = INT_MIN , r_c = 0;

        for(int i = 0 ;i<n;i++){
            if(s[i] == '<'){
                r = max(r , r_c);
                r_c = 0;
                l_c++;
                
            }
            else{
                l = max(l , l_c);
                l_c = 0;
                r_c++;
                
            }
        }
        l = max(l , l_c);
        r = max(r , r_c);
        cout<<max(l , r) +1<<endl;
    }
    return 0;
}