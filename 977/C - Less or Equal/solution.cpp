#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define nl '
'
 
void solve() {
    int n,k;
    cin>>n>>k;
 
    vector<int> a(n);
    for(int i=0;i<n;i++) cin>>a[i];
 
    sort(a.begin(),a.end());
 
    if(k==0){
        if(a[0]==1) cout<<-1<<nl;
        else cout<<1<<nl;
    }
    else if(k==n){
        cout<<a[n-1]<<nl;
    }
    else{
        if(a[k-1]==a[k]) cout<<-1<<nl;
        else cout<<a[k-1]<<nl;
    }
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    solve();
    return 0;
}