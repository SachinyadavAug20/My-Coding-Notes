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
// need to max i+j => coprime __gcd(a[i],a[j])==1
// can't do O(n^2) all possiblity
// if either of a[i] or a[j] is prime it form coprime with any number so choose n
// i can be equal to j if a[i]=1 then coprime
// advantage 1<=a[i]<=1000, co-prime between 1-1000 for 999 
// loop for 1000 number and find all coprime with it. => O(1000^1000 * log(max(a,b))) = will not give TLE precompute no which are having coprime with it.
// for a particular number will select the rightmost index.

vector<int> pairs[1001];

void solve(){
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    vector<int> idx(1001, 0);
    for(int i=0;i<n;i++) idx[a[i]]=i+1;
    int ans=-1;

    for (int i = 1; i <= 1000; ++i) { // O(1000*1000)
		if (idx[i] == 0) { // not in a
			continue;
		}
		for (int j : pairs[i]) {
			if (idx[j] != 0) { // co pair exist
				ans = max(ans, idx[i] + idx[j]);
			}
		}
	}
	cout << ans << endl;
}

signed main() {
    fastio();
    // Precompute coprime pairs for numbers from 1 to 1000
	for (int i = 1; i <= 1000; ++i) {
		for (int j = 1; j <= 1000; ++j) {
			if (__gcd(i, j) == 1) {
				pairs[i].push_back(j);
			}
		}
	} 

    int t;
    cin>>t;
    while(t--) solve();
    return 0;
}
