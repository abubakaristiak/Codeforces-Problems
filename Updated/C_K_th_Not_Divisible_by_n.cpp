// https://codeforces.com/problemset/problem/1352/C

#include<bits/stdc++.h>
#define ll long long int
using namespace std;

void solve(){
    ll n,k; cin >> n >> k;
    ll res=k+((k-1)/(n-1));
    cout << res << endl;
}
int main(){
    int t; cin >> t;
    while(t--){
        solve();
    }
}