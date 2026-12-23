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

void solve() {
    int n;
    cin >> n;
    vector<long long> a(n);
    long long mx = 0;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        mx = max(mx, a[i]);
    }
    if (a[0] == mx || a[n - 1] == mx) cout << mx - 1 << '\n';
    else cout << mx - 2 << '\n';
}

signed main() {
    fastio();
    int t;
    cin >> t;
    while (t--){
        solve();
    }
    return 0;
}
