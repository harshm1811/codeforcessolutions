#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define nl '
'
 
void solve() {
    int n;cin>>n;
    vector<pair<int,int>> v(n);
    for(int i=0;i<n;i++){
        int x,y;
        cin>>x>>y;
        v[i]={x,y};
    }
    bool ans=false;
    sort(v.begin(),v.end());
    for(int i=0;i<n-1;i++){
        if(v[i].first<v[i+1].first && v[i].second>v[i+1].second){
            ans=true;
            break;
        }
    }
    if(ans){
        cout<<"Happy Alex"<<nl;
    }else{
        cout<<"Poor Alex"<<nl;
    }
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t=1;
    //cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}