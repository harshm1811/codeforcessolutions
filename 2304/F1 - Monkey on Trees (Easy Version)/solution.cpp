#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define nl '
'
 
void solve() {
    int n;
    cin>>n;
 
    vector<ll> v(n);
 
    for(int i=0;i<n;i++){
        ll x,h;
        cin>>x>>h;
        v[i]=x+h;
    }
 
    ll cur=v[0];
    int rest=0;
 
    if(v[n-1]<=cur){
        cout<<0<<nl;
        return;
    }
 
    for(int i=1;i<n-1;i++){
        if(v[i]==cur+1){
            cur++;
            rest++;
 
            if(v[n-1]<=cur){
                cout<<rest<<nl;
                return;
            }
        }
    }
 
    if(v[n-1]==cur+1){
        cout<<rest+1<<nl;
    }
    else{
        cout<<-1<<nl;
    }
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin>>t;
 
    while(t--){
        solve();
    }
 
    return 0;
}