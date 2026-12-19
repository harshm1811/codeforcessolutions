#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define nl '
'
 
void solve() {
    ll n,x;
    cin>>n>>x;
 
    vector<ll> a(n);
    for(int i=0;i<n;i++) cin>>a[i];
 
    ll l=1,r=2e9,ans=1;
 
    while(l<=r){
        ll mid=l+(r-l)/2;
        ll sum=0;
 
        for(int i=0;i<n;i++){
            sum+=max(0LL,mid-a[i]);
        }
 
        if(sum<=x){
            ans=mid;
            l=mid+1;
        }else{
            r=mid-1;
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