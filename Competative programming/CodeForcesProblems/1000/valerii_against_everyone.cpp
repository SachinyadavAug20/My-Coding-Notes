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
    set<int> s;
    bool has_dup = false;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (s.count(x)) has_dup = true;
        s.insert(x);
    }
    cout << (has_dup ? "YES" : "NO") << endl;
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
