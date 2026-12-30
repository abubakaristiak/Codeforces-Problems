// https://codeforces.com/contest/96/problem/A

// Author: Abu Bakar Istiak
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define MOD 1000000007

void solve() {
    string s; cin >> s;
    ll cnt=1;
    for(int i=1; i<s.size(); i++){
        if(s[i]==s[i-1]){
            cnt++;
        }else cnt=1;

        if(cnt>=7){
            cout << "YES" << endl;
            return;
        }
    }
    cout << "NO" << endl;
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