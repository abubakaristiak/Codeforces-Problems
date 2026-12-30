// https://codeforces.com/contest/266/problem/A

// Author: Abu Bakar Istiak
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define MOD 1000000007

void solve() {
    ll n; cin >> n;
    string s; cin >> s;
    ll cnt=0;
    for(int i=1; i<n; i++){
        if(s[i]==s[i-1]){
            cnt++;
        }
    }
    cout << cnt << endl;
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