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
 
    int ans=0;
 
    for(int i=1;i<n;i++){
        int l=0,r=i-1;
        while(l<=r){
            int sum=a[l]+a[r];
 
            if(sum==a[i]){
                ans++;
                break;
            }
            else if(sum<a[i]){
                l++;
            }
            else{
                r--;
            }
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