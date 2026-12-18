#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define nl '
'
 
void solve() {
    ll n,k;
    cin>>n>>k;
 
    if(k>=n){
        cout<<1<<nl;
        return;
    }
 
    ll ans=n;
 
    for(ll i=1;i*i<=n;i++){
        if(n%i==0){
            if(i<=k) ans=min(ans,n/i);
            if(n/i<=k) ans=min(ans,i);
        }
    }
 
    cout<<ans<<nl;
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