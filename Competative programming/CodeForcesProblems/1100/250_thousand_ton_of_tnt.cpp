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
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    vector<int> pref(n + 1, 0);
    for (int i = 0; i < n; ++i) {
        pref[i + 1] = pref[i] + a[i];
    }
    int ans = 0;
    for (int k = 1; k < n; ++k) {
        if (n % k != 0) continue;
        int max_w = 0;
        int min_w = INF;
        for (int i = k; i <= n; i += k) {
            int truck_weight = pref[i] - pref[i - k];
            max_w = max(max_w, truck_weight);
            min_w = min(min_w, truck_weight);
        }
        ans = max(ans, max_w - min_w);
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
