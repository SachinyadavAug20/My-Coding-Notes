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
// initial not sorted =>
// operation i,j and pi & pj = X swap 
// find max X, to sort the array
// if not at correct pos that is p[i]!=i => do & with all of that
// AND can only unset 1 -> 0 can't do 0 -> 1
// start with all set bits and do & with and element which are miss-placed

void solve(){
    int n;
    cin>>n;
    vector<int> a(n);
    int ans = (1 << 30) - 1; // 111111111111111111111111111111
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        if (x != i) {
            ans &= x;
        }
    }
    cout << ans << endl;

}

signed main() {
    fastio();
    int t;
    cin>>t;
    while(t--) solve();
    return 0;
}
