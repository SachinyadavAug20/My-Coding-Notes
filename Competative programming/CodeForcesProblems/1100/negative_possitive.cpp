#include <bits/stdc++.h>
#include <numeric>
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

// obs
// need to maximize possible array sum
// operation flip 2 adjacent => try all adjustant in O(n) --> can do anynumber of ties this opertion
// so,
// (can count no of negative as by fliping -,+ can move any minus sign to anywhere so order don't matter)
// if even number of negative pair them all and make all positive now max sum
// if odd number of negative can take need to leave minimum abs negative behind

void solve(){
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    int negctn=0;
    for(int i=0;i<n;i++) if(a[i]<0) negctn++;
    if(negctn%2==0){
        int ans=0;
        for(int i=0;i<n;i++) ans+=abs(a[i]);
        cout<<ans<<endl;
    }else{
        // smallest abs(num) can become negative
        int minidx = 0;
        for (int i = 1; i < n; i++) {
            if (abs(a[i]) < abs(a[minidx])) minidx = i;
        }
        int ans = 0;
        for (int i = 0; i < n; i++) {
            if (i != minidx) ans += abs(a[i]);
            else ans -= abs(a[i]);
        }
        cout << ans << endl;
    }
}
signed main() {
    fastio();
    int t;
    cin>>t;
    while(t--) solve();
    return 0;
}
