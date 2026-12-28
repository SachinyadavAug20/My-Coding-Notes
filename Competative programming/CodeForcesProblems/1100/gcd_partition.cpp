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
// convert n element to k element sum
// gdc of this k element should be maximize
// if k>1 => so, can always divide array in 2 part to maximize gdc of sume
// for gdc being mutiple of gdc(s,a) = can be less than equal s+a 

void solve(){
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    	int ans = 0; 
	int total_sum = accumulate(a.begin(), a.end(), 0LL);
	int sum = 0;
	for (int i = 0; i < n - 1; i++) {
		sum += a[i];
		ans = max(ans, __gcd(total_sum - sum, sum));
	}

	cout << ans << endl;

}

signed main() {
    fastio();
    int t;
    cin>>t;
    while(t--) solve();
    return 0;
}
