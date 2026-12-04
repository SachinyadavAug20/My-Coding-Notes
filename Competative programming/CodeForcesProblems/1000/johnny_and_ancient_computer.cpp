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
    int a, b;
    cin >> a >> b;
    if (a == b) {
        cout << 0 << endl;
        return;
    }
    if (a > b) {
        swap(a, b);
    }
    if (b % a != 0) {
        cout << -1 << endl;
        return;
    }
    int ratio = b / a;
    int shifts = 0;
    while (ratio % 2 == 0) {
        ratio /= 2;
        shifts++;
    }
    if (ratio != 1) {
        cout << -1 << endl;
    } else {
        cout << (shifts + 2) / 3 << endl;
    }
}

int32_t main() {
    fastio();
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
