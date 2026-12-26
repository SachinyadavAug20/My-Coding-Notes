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
    string s;
    cin >> s;
    int ops = 0;
    int i = 0;
    while (i < n) {
        if (s[i] == 'R') {
            int len = 0;
            while (i < n && s[i] == 'R') {
                len++;
                i++;
            }
            ops += (len + 1) / 2; // cel
        } else {
            i++;
        }
    }
    cout << n - ops << endl;
}

signed main() {
    fastio();
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
