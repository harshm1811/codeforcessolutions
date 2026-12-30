#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define nl '
'
 
void solve() {
    ll n,m;
    cin>>n>>m;
    ll grps = m+1;
    ll z=(n-m)/grps;
    ll left=(n-m)%grps;
    ll g1size=z+1;
    ll g1no=left;
    ll g2size=z;
    ll g2no=grps-left;
    ll ans=(n*(n+1)/2)-g1no*(g1size*(g1size+1)/2)-g2no*(g2size*(g2size+1)/2);
    cout<<ans<<nl;
 
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}