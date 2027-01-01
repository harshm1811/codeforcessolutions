#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define nl '
'
 
void solve() {
      int n,c0,c1,h;
            string s;
            cin>>n>>c0>>c1>>h>>s;
            int zero=0,one=0;
            for(int i=0;i<n;i++){
                if(s[i]=='0')
                    zero++;
                else 
                    one++;
            }
            int ans=(zero*c0)+(one*c1);
            for(int i=1;i<=zero;i++){
                int other=(i*h)+((one+i)*c1)+((zero-i)*c0);
                ans=min(ans,other);
            }
            for(int i=1;i<=one;i++){
                int other=(i*h)+((zero+i)*c0)+((one-i)*c1);
                ans=min(ans,other);
            }
            cout<<ans<<"
";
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