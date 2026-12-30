// https://codeforces.com/contest/118/problem/A

// Author: Abu Bakar Istiak
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define MOD 1000000007

void solve() {
    string s; cin >> s;
    string res;
    for(int i=0; i<s.size(); i++){
        s[i]=tolower(s[i]);
    }

    for(int i=0; i<s.size(); i++){
        if(s[i]=='a' || s[i]=='e' || s[i]=='o' || s[i]=='u' || s[i]=='i' || s[i]=='y'){
            continue;
        }
        res.push_back(s[i]);
    }
    for(int i=0; i<res.size(); i++){
        cout << '.';
        cout << res[i];
    }
    cout << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}