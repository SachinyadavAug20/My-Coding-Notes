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
    int n, x;
    cin >> n >> x;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) {
        int best = 0;
        for (int pos = 0; pos <= i; pos++) {
            int cur_max = 0, cost = 0;
            for (int j = 0; j < pos; j++) {
                cur_max = max(cur_max, a[j]);
                cost += cur_max;
            }
            cur_max = max(cur_max, x);
            cost += cur_max;
            for (int j = pos; j < i; j++) {
                cur_max = max(cur_max, a[j]);
                cost += cur_max;
            }
            best = max(best, cost);
        }
        cout << best << (i == n ? '\n' : ' ');
    }
}

signed main() {
    fastio();
    int q;
    cin>>q;
    while (q--) {
        solve();
    }
    return 0;
}
