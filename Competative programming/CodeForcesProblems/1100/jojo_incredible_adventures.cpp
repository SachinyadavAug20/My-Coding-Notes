#include <algorithm>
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
// convert binary string of n length to matrix of nXn using cyclic right shift
// 101 -> [101,110,011]  => find biggest rectange of 1's ===> area=2
// case 1: entire string(n) is of 1's => answer will be n*n
// case 2: entire string(n) is of 0's => answer will be 0
// case 3: general 01101
//          01101
//          10110
//          01011
//          10101
//          11010
//  area is 2 
//  for 01110 <- max area rectange is 4
//  maximum area = (max(consquentive 1's)+1)/2 + (max(consquentive 1's)+2)/2

void solve() {
    string s;
    cin >> s;
    int n = s.size();
    int maxcon = 0, cur = 0;
    string t = s + s;
    for (int i = 0; i < 2 * n; i++) {
        if (t[i] == '1') {
            cur++;
            maxcon = max(maxcon, cur);
        } else {
            cur = 0;
        }
    }
    if (maxcon >= n) {
        cout << n * n << endl;
    } else {
        int a = (maxcon + 1) / 2;
        int b = (maxcon + 2) / 2;
        cout << a * b << endl;
    }
}
signed main() {
    fastio();
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
