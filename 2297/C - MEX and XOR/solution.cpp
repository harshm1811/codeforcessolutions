#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define nl '
'
 
void solve() {
    ll n;
    cin>>n;
 
    ll xr;
 
    if(n%4==0) xr=0;
    else if(n%4==1) xr=n-1;
    else if(n%4==2) xr=1;
    else xr=n;
 
    if(xr==n) cout<<0<<nl;
    else if(xr==0) cout<<1<<nl;
    else cout<<2<<nl;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
 
    while(t--) solve();
 
    return 0;
}