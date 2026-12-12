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
typedef long long ll;

signed main() {
	int t = 1; 
	cin >> t;
	while (t--) {
		ll n;
		cin >> n;
		vector<ll> v(n); 
		for (int i = 0; i < n; i++) { 
			cin >> v[i];
		}
		ll ans = INT_MIN; 
		int i = 0, j = 0; 
		ll sum = 0;
		while (j < n) {
			if (sum < 0) {
				sum = 0;
				i = j;
			}
			if (i < j) {
				if ((v[j] ^ v[j - 1]) & 1) { // odd even pair xor at LSB will be 1
					sum += v[j];
				} else {
					sum = v[j];
					i = j;
				}
			} else {
				sum = v[j];
			}
			ans = max(ans, sum);
			j++;
		}
		cout << ans << endl;
	}
}

