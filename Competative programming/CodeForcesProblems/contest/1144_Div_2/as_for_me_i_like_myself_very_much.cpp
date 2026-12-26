#include <bits/stdc++.h>
using namespace std;

#define fastio() (ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr))
#define MOD 998244353
#define INF ((long long)1e18)
#define endl '\n'
#define pb push_back
#define mp make_pair
#define ff first
#define ss second
#define int long long

void solve() {
    int n, m;
    cin >> n >> m;
    int ans = 1;
    for (int i = 1; i <= n; i++) {
        int b;
        cin >> b;
        int choices = min(i, m - b + 1);
        ans = (ans * (choices % MOD)) % MOD;
    }
    cout << ans << endl;
}

signed main() {
    fastio();
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
