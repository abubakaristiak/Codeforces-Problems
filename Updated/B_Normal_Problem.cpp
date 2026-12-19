// https://codeforces.com/contest/2044/problem/B

#include<bits/stdc++.h>
using namespace std;

void solve(){
    string s; cin >> s;
    reverse(s.begin(), s.end());
    for(int i=0; i<s.size(); i++){
        if(s[i]=='q'){
            s[i]='p';
        }else if(s[i]=='p'){
            s[i]='q';
        }
    }
    cout << s << endl;
}
int main(){
    int t; cin >> t;
    while(t--){
        solve();
    }
}