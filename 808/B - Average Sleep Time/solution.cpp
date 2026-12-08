#include<bits/stdc++.h>
using namespace std;
 
#define ll long long
#define nl '
'
 
void solve(){
    int n,k;
    cin>>n>>k;
 
    vector<int> v(n);
    for(int i=0;i<n;i++)cin>>v[i];
 
    ll sum=0,total_sum=0;
 
    for(int i=0;i<k;i++)sum+=v[i];
 
    total_sum=sum;
 
    int l=0,r=k;
 
    while(r<n){
        sum-=v[l];
        sum+=v[r];
 
        total_sum+=sum;
 
        l++;
        r++;
    }
 
    cout<<fixed<<setprecision(6)<<1.0*total_sum/(n-k+1)<<nl;
}
 
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t=1;
    //cin>>t;
 
    while(t--)solve();
 
    return 0;
}