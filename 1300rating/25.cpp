#include<bits/stdc++.h>
using namespace std;

using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin>>s;
    string t;
    int count = 0;
    for(auto c : s) {
        if(c == 'v'){
            count++;x
        }
        else{
            for(int i = 0; count > 0 && i < count - 1; i++){
                t += 'w';
            }
            t += 'o';
            count = 0;

        }
    } 
    for(int i = 0; count > 0 && i < count - 1; i++){
                t += 'w';
    }
    ll count_w = 0, count_wow = 0 , count_wo = 0;

    for(auto c : t){
        if(c == 'w'){
            count_wow += count_wo;
            count_w++;
        }
        else{
            count_wo += count_w;
        }
    }
    cout << count_wow << '\n';
    
    return 0;
}