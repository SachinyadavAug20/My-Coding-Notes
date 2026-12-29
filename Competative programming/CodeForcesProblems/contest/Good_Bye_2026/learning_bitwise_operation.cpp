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

signed main() {
    fastio();
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        sort(a.begin(), a.end());
        int ans = 0;
        for (int b = 19; b >= 0; b--) {
            bool ok = false;
            for (int i = 0; i + k - 1 < n; i++) {
                if ((a[i] >> b) == (a[i + k - 1] >> b)) {
                    ok = true;
                    break;
                }
            }
            if (!ok) {
                ans |= (1LL << b);
                for (int &x : a) x &= ~(1LL << b);
                sort(a.begin(), a.end());
            }
        }

        cout << ans << endl;
    }
    return 0;
}
