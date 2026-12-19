// https://codeforces.com/contest/702/problem/A

#include<bits/stdc++.h>
using namespace std;
int main(){
    int n; cin >> n;
    vector<int> v(n);
    for(int i=0; i<n; i++){
        cin >> v[i];
    }

    int mx=1, cur=1;
    for(int i=0; i<n-1; i++){
        if(v[i+1]>v[i]){
            cur++;
            mx=max(cur, mx);
        }else cur=1;
    }
    cout << mx << endl;

}