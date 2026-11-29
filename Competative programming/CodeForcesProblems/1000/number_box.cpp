#include <bits/stdc++.h>
using namespace std;

#define fastio() (ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr))
#define endl '\n'
#define int long long

void solve() {
    int n, m;
    cin >> n >> m;

    int sum = 0;
    int neg = 0;
    int min_abs = 1e9;

    for (int i = 0; i < n * m; i++) {
        int x;
        cin >> x;
        if (x < 0) neg++;
        sum += abs(x);
        min_abs = min(min_abs, abs(x));
    }

    if (neg % 2 == 1) {
        sum -= 2 * min_abs;
    }

    cout << sum << endl;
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
