#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define nl '
'
 
void solve() {
    int n;
    cin>>n;
 
    ll ans=0;
 
    for(int i=1;i<=n;i++){
        ans+=(1LL<<i);
    }
 
    cout<<ans<<nl;
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t=1;
    while(t--){
        solve();
    }
 
    return 0;
}