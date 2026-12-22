#include <bits/stdc++.h>
using namespace std;

#define fastio() (ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr))
#define MOD 1000000007
#define INF ((long long)1e18)
#define endl '\n'
#define pb push_back
#define mp make_pair
#define ff first
#define ss second
#define int long long

// edges are 
// already sorted part in original should try to be included in l,r

void solve(){
    int n;
    cin>>n;
    vector<int> a(n),as(n);
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<n;i++) cin>>as[i];
    int indxdiviation=0;
    for(int i=0;i<n;i++) if(a[i]!=as[i]){
        indxdiviation=i;
        break;
    }
    // for l
    int l=indxdiviation;
    while(l > 0 && as[l-1] <= as[l]){
        l--;
    }
    // for r
    int r = n - 1;
    for(int i = n - 1; i >= 0; i--) {
        if(a[i] != as[i]) {
            r = i;
            break;
        }
    }
    while (r < n - 1 && as[r] <= as[r + 1]) {
        r++;
    }
    cout<<l+1<<" "<<r+1<<endl;
}

signed main() {
    fastio();
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
