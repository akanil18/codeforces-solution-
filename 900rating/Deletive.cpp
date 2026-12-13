#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    while (n--) {
        string s, t;
        cin >> s >> t;

        
        vector<int>frequency(26 , 0);

        for(int i = 0;i<t.length();i++){
            frequency[t[i]- 'A']++;
        }

        for(int i = s.length()-1;i>=0;i--){
            if(frequency[s[i] - 'A'] > 0){
                frequency[s[i] - 'A']--;
            }
            else{
                s[i] = '.';
            }
        }

        string ans = "" ;

        for(int i = 0;i<s.length();i++){
            if(s[i] != '.'){
                ans += s[i];
            }
        }

        if(ans == t){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}
