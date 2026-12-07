#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define nl '
'
 
void solve() {
    string s;
    cin>>s;
    int n=s.size();
    vector<char> a(n);
    a[0]=s[0];
    for(int i=1;i<n;i++){
        if(s[i]==a[i-1]){
           for( char j='a';j<='z';j++){
            if(j!=s[i-1]){
                if(i<n-1 && j!=s[i+1]){
                    a[i]=j;
                    break;
                }else if(i==n-1){
                    a[i]=j;
                    break; 
                }
            }
           }
        }else{
                a[i]=s[i];
            }
    }
    for(int i=0;i<n;i++) cout<<a[i];
    cout<<nl;
 
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t=1;
   //    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}