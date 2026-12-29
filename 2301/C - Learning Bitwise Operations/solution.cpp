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
 
    int mask=0,ans=0;
 
    for(int b=19;b>=0;b--){
        int temp=mask|(1<<b);
        unordered_map<int,int> mp;
        bool ok=false;
 
        for(int i=0;i<n;i++){
            mp[a[i]&temp]++;
 
            if(mp[a[i]&temp]>=k){
                ok=true;
                break;
            }
        }
 
        if(ok){
            mask=temp;
        }else{
            ans|=(1<<b);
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