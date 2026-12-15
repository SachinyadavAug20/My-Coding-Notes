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

int min_prime_power(int x, int g) {
    int res = INF;
    for (int d = 2; d * d <= x; d++) {
        if (x % d == 0) {
            int temp = g, pk = d;
            while (temp % d == 0) {
                temp /= d;
                pk *= d;
            }
            res = min(res, pk);
            while (x % d == 0) x /= d;
        }
    }
    if (x > 1) {
        int temp = g, pk = x;
        while (temp % x == 0) {
            temp /= x;
            pk *= x;
        }
        res = min(res, pk);
    }
    return res;
}

void solve() {
    int a, b;
    cin >> a >> b;
    if (a == b) {
        cout << -1 << '\n';
        return;
    }
    int g = std::gcd(a, b);
    cout << min(min_prime_power(a / g, g), min_prime_power(b / g, g)) << '\n';
}

signed main() {
    fastio();
    int q;
    cin>>q;
    while (q--) {
        solve();
    }
    return 0;
}
