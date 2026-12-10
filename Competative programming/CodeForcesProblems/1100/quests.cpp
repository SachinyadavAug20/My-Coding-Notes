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
    int n, k;
    cin >> n >> k;
    vector<int> a(n), b(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n; i++) cin >> b[i];
    int ans = 0;
    int prefix_a = 0;
    int max_b = 0;
    for (int i = 0; i < min(n, k); i++) {
        prefix_a += a[i];
        max_b = max(max_b, b[i]);
        int rem_moves = k - (i + 1);
        int current_exp = prefix_a + rem_moves * max_b;
        ans = max(ans, current_exp);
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
