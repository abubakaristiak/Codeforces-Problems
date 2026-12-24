// https://codeforces.com/contest/110/problem/A

// Author: Abu Bakar Istiak
#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    ll n; cin >> n;
    ll cnt=0;
    while(n!=0){
        ll d=n%10;
        if(d==4 || d==7){
            cnt++;
        }
        n/=10;
    }
    if(cnt==4 || cnt==7){
        cout << "YES" << endl;
    }else cout << "NO" << endl;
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