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
    int n, q;
    cin >> n >> q;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    int min_x = 31;
    while (q--) {
        int x;
        cin >> x;
        if (x < min_x) {
            min_x = x;
            int div = (1LL << x);
            int add = (1LL << (x - 1));
            for (int i = 0; i < n; i++) {
                if (a[i] % div == 0) {
                    a[i] += add;
                }
            }
        }
    }
    for (int i = 0; i < n; i++) {
        cout << a[i] << (i + 1 == n ? '\n' : ' ');
    }
}

signed main() {
    fastio();
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
