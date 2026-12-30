#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define nl '
'
 
void solve() {
    int n;
    cin>>n;
 
    vector<int> a(n);
    for(int i=0;i<n;i++) cin>>a[i];
 
    int ok=1;
 
    for(int i=1;i<n;i++){
        if(a[i]!=a[0]){
            ok=0;
            break;
        }
    }
 
    if(ok){
        cout<<-1<<nl;
        return;
    }
 
    int mx=*max_element(a.begin(),a.end());
 
    for(int i=0;i<n;i++){
        if(a[i]==mx){
            if(i>0 && a[i-1]<a[i]){
                cout<<i+1<<nl;
                return;
            }
 
            if(i<n-1 && a[i+1]<a[i]){
                cout<<i+1<<nl;
                return;
            }
        }
    }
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