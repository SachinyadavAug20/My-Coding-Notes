#include <bits/stdc++.h>
using namespace std;

#define fastio() ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr)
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
    int n;
    string s;
    cin >> n >> s;
    for (int i = 0; i + 1 < n; i++) {
        if (s[i] > s[i + 1]) {
            cout << "YES" << endl;
            cout << (i + 1) << " " << (i + 2) << endl;
            return 0;
        }
    }
    cout << "NO" << endl;
    return 0;
}
