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
    vector<pair<int, int>> b(n);
    for (int i = 0; i < n; i++) {
        cin >> b[i].ff;
        b[i].ss = i;
    }
    sort(b.begin(), b.end());
    vector<int> pref(n);
    pref[0] = b[0].ff;
    for (int i = 1; i < n; i++) {
        pref[i] = pref[i - 1] + b[i].ff;
    }
    vector<int> reach(n);
    reach[n - 1] = n - 1;
    for (int i = n - 2; i >= 0; i--) {
        if (pref[i] >= b[i + 1].ff) {
            reach[i] = reach[i + 1];
        } else {
            reach[i] = i;
        }
    }
    vector<int> ans(n);
    for (int i = 0; i < n; i++) {
        ans[b[i].ss] = reach[i];
    }
    for (int i = 0; i < n; i++) {
        cout << ans[i] << (i + 1 == n ? "" : " ");
    }
    cout << endl;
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
