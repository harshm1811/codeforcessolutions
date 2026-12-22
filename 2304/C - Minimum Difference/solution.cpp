#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define nl '
'
 
void solve() {
    ll n,s;
    cin>>n>>s;
    int v=n*(n+1)/2;
    if(s<v){
        cout<<-1<<nl;
    }else{
        int d=s-v;
        int dis=d/n;
        int rem=d%n;
        
        for(int i=1;i<=n;i++){
            ll x=i+dis;
             if(i>n-rem){
                x++;
            }cout<<x<<" ";
 
        }
        cout<<nl;
    }
    
    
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