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


bool isFair(long long x) {
    long long temp = x;
    while (temp > 0) {
        int digit = temp % 10;
        if (digit != 0 && x % digit != 0) {
            return false;
        }
        temp /= 10;
    }
    return true;
}
signed main() {
    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;
        while (!isFair(n)) {
            n++;
        }
        cout << n << '\n';
    }
    return 0;
}
