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
    int n, m;
    cin >> n >> m;
    vector<pair<int, string>> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i].second;
        a[i].first = count(a[i].second.begin(), a[i].second.end(), '#');
    }
    sort(a.begin(), a.end());
    for (int i = 0; i + 1 < n; i++) {
        for (int j = 0; j < m; j++) {
            if (a[i].second[j] == '#' && a[i + 1].second[j] == '.') {
                cout << "NO" << endl;
                return;
            }
        }
    }
    cout << "YES" << endl;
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
