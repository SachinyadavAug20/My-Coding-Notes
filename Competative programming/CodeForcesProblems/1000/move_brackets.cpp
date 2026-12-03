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
    string s;
    cin >> n >> s;

    int open_brackets = 0;
    int moves = 0;

    for (char c : s) {
        if (c == '(') {
            open_brackets++;
        } else {
            if (open_brackets > 0) {
                open_brackets--;
            } else {
                moves++;
            }
        }
    }

    cout << moves << endl;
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
