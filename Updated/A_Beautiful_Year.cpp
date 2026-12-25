// https://codeforces.com/contest/271/problem/A

// Author: Abu Bakar Istiak
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define MOD 1000000007

void solve() {
    ll y; cin >> y;
    while(1){
        y++;
        ll res=y;

        ll a=res%10;
        res/=10;
        ll b=res%10;
        res/=10;
        ll c=res%10;
        ll d=res/10;

        if(a!=b && a!=c && a!=d && b!=c && b!=d && c!=d){
            cout << y << endl;
            break;
        }
    }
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