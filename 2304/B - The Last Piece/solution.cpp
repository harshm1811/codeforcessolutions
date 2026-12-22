#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define nl '
'
 
void solve() {
    string s;
    cin>>s;
 
    ll x=1;
 
    for(int i=s.size()-1;i>=0;i--){
        if(s[i]=='S'){
            x=2*x+1;
        }
        else{
            if(x==1){
                cout<<-1<<nl;
                return;
            }
            x++;
        }
    }
 
    cout<<x<<nl;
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