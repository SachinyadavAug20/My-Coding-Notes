#include <algorithm>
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

void solve(){
    int n;
    cin>>n;
    vector<int> a(n),b(n);
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<n;i++) cin>>b[i];
    sort(a.begin(),a.end());
    sort(b.rbegin(),b.rend());
    int ans=1;
    for(int i=0;i<n;i++){
        int gc=upper_bound(a.begin(),a.end(),b[i])-a.begin();
        int ctn=n-gc;
        ans = (ans * max(ctn - i, 0LL)) % MOD;
    }
    cout<<ans<<endl;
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
