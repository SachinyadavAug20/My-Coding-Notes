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
    int n, m, l1, r1, l2, r2;
    cin >> n >> m >> l1 >> r1 >> l2 >> r2;
    if (l1 > l2) {
        cout << "Cat" << endl;
    } else if (l1 < l2) {
        if (n >= l1 + 1) cout << "Fish" << endl;
        else cout << "Cat" << endl;
    } else {
        if (n - l1 > m) cout << "Fish" << endl;
        else cout << "Cat" << endl;
    }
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
