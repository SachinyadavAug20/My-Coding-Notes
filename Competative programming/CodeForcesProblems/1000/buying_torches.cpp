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

// OBS
// converting a sequence of operations into a mathematical equation

signed main() {
    int t;
    cin >> t;
    while (t--) {
        long long x, y, k;
        cin >> x >> y >> k;
        long long sticks = k * (y + 1) - 1;
        long long stickTrades = (sticks + (x - 2)) / (x - 1);
        long long ans = stickTrades + k;
        cout << ans << endl;
    }

    return 0;
}

