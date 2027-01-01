#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define nl '
'
 
void solve() {
    string s;
    cin>>s;
    int n=s.size();
    int val=10;
    int a=s[0]-'0';
    int ans=0;
    for(int i=0;i<a-1;i++){
        ans+=val;
    }
    ans+=n*(n+1)/2;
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