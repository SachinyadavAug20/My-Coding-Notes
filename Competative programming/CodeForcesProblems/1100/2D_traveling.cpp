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
    int n, k, a, b;
    cin >> n >> k >> a >> b;
    vector<int> x(n + 1), y(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> x[i] >> y[i];
    }
    int direct = abs(x[a] - x[b]) + abs(y[a] - y[b]);
    int min_a = INF, min_b = INF;
    for (int i = 1; i <= k; i++) {
        min_a = min(min_a, abs(x[a] - x[i]) + abs(y[a] - y[i]));
        min_b = min(min_b, abs(x[b] - x[i]) + abs(y[b] - y[i]));
    }
    cout << min(direct, min_a + min_b) << endl;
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
