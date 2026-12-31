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
// gcd(i,ai) are distinct
// gcd(1,a[1]), gcd(2,a[2]) .. => should have all distinct element
// gcd(a,b) <= min(a,b)
// for ith index gcd(i,a[i]) <= i
// for all distict number at i=1 => gcd =1
// for i=2 => gcd should be 2
// thus, distict gcd should be 1,2,3,4,...,n
// gcd(i,ai) = i
// thus, l<=a[i]<=r
// if smallest multiple of i,which is >=l which is <=r then, we can choose that a[i]
// find smallest multile of i to find which is >=l and <=r is choosen
//
// which is smallest multiple of i which is >=l is ciel(l/i) * i
// ciel(a/b) = (a+b-1)/b

void solve(){
    int n,l,r;
    cin>>n>>l>>r;
    vector<int> ans;
	for (int i = 1; i <= n; i++) {
		int temp = ((l + i - 1) / i) * i; // multiple of i
		ans.push_back(temp); 
		if (temp > r) {
			cout << "NO" << endl;
			return;
		}
	}
	cout << "YES" << endl;
	for (auto it : ans) {
		cout << it << " ";
	}
	cout << endl;
}

signed main() {
    fastio();
    int t;
    cin>>t;
    while(t--) solve();
    return 0;
}
