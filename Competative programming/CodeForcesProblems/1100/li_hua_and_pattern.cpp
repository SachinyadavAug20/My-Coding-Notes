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

// obs
// exactly k operation => flip color btw red and blue
// make a pattern matches after 180 rotation 
// for 180 mirror need to have mirror
// n=4 row 1,2 should be same as 3,4
// n=5 row 1,2 should be same as 3,4
// no of miss-matches can be corrected by operation which we need to use all k
// find no of mis-matches (if do operation 2 time on same cell original state is retrived)
//
// after know mismatches = no of actual changes needed
// k=6 and mismatch=4 ==> yes beause use extra 2 as fliper

void solve(){
    int n,k;
    cin>>n>>k;
    vector<vector<int>> a(n,vector<int>(n));
    for(int i=0;i<n;i++) for(int j=0;j<n;j++) cin>>a[i][j];
    int nh=n/2;
    int mismatches = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (a[i][j] != a[n - 1 - i][n - 1 - j]) {
                mismatches++;
            }
        }
    }
    mismatches /= 2;
    int extra=k-mismatches;
    if(extra<0){
        cout<<"NO"<<endl;
        return;
    }
    // if(extra%2){ as for n odd can have odd extra
    if (n % 2 == 0 && extra % 2 == 1) {
        cout<<"NO"<<endl;
        return;
    }
    cout<<"YES"<<endl;
}

signed main() {
    fastio();
    int t;
    cin>>t;
    while(t--) solve();
    return 0;
}
