#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define nl '
'
 
void solve() {
    int n,m; cin>>n>>m;
    int x,y; cin>>x>>y;
 
    if(x==n || x==1 || y==1 || y==m){
         cout<<"alice"<<nl;
    }else{
         if(((n*m)-5)%2!=0)
        cout<<"alice"<<nl;
    else
        cout<<"bob"<<nl;
    
 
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