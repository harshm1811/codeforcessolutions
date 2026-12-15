#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define nl '
'
 
void solve() {
    int n;
    ll x;
    cin>>n>>x;
 
    vector<ll> a(n);
    for(int i=0;i<n;i++) cin>>a[i];
 
    ll sum=0,mx=0,add=0;
 
    for(int i=0;i<n;i++) {
        mx=max(mx,a[i]);
        sum+=mx;
 
        if(mx>=x) add=max(add,mx);
        else add=x*(i+2)-sum;
 
        cout<<sum+add<<" ";
    }
 
    cout<<nl;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
 
    while(t--) solve();
 
    return 0;
}