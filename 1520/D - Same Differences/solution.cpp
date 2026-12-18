#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define nl '
'
 
void solve() {
    int n;cin>>n;
    map<ll,ll> mp;
    ll ans=0;
 
    for(int i=0;i<n;i++){
        ll x;
        cin>>x;
        x-=i;
 
        ans+=mp[x];
        mp[x]++;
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