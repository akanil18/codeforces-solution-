#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){

    int t;
    cin>>t;

    while(t--){
        vector<vector<char>>num(10 , vector<char>(10));
        int point = 0;
        for(int i =0;i<10;i++){
            for(int j = 0;j<10;j++){
                cin>>num[i][j];
                if(num[i][j] == 'X'){
                    int ring = min({i, 9 - i, j, 9 - j});
                    point += ring +1;
                }
            }
        }
        cout<<point<<endl;
    }
    return 0;
}
