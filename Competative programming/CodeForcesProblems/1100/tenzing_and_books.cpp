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

// obs
// need to reach x
// can't unset as only or is allowed (no of set never decrease)
// start reading(from each stack) book whose set bits matches set bit of x
// how much can read till stk[top] | x == x (so all set bit match from stk to x)


signed main() {
    int t;
    cin >> t;
    while (t--) {
        int n, x;
        cin >> n >> x;
        int knowledge = 0;
        for (int i = 0; i < 3; i++) {
            vector<int> a(n);
            for (int j = 0; j < n; j++) cin >> a[j];
            for (int j = 0; j < n; j++) {
                if ((a[j] | x) != x) break;
                knowledge |= a[j];
            }
        }
        cout << (knowledge == x ? "Yes\n" : "No\n");
    }
    return 0;
}
