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
    int n, c;
    cin >> n >> c;
    vector<int> s(n);
    for (int i = 0; i < n; i++) cin >> s[i];
    int lo = 1, hi = 500000000;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        int total = 0;
        bool too_big = false;
        for (int i = 0; i < n; i++) {
            int side = s[i] + 2 * mid;
            int area = side * side;
            if (area > c - total) {
                too_big = true;
                break;
            }
            total += area;
        }
        if (too_big) {
            hi = mid - 1;
        } else if (total == c) {
            cout << mid << endl;
            return;
        } else {
            lo = mid + 1;
        }
    }
}

signed main() {
    fastio();
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
