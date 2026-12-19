// https://codeforces.com/contest/1176/problem/A

#include<bits/stdc++.h>
#define ll long long 
using namespace std;
void solve() {
    ll n; cin >> n;
    ll cnt=0;
    
    while(n%5==0){
        n=(4*n)/5;
        cnt++;
    }
    while(n%3==0){
        n=(2*n)/3;
        cnt++;
        
    }
    while(n%2==0){
        n=n/2;
        cnt++;
        
    }
    if(n==1){
        cout << cnt << endl;
    }else cout << -1 << endl;
}


int main() {
    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;

    // Alhamdulillah
}