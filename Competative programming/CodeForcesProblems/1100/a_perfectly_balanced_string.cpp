#include <bits/stdc++.h>
#include <unordered_map>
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
// for any triple need {substring,char1,char2} 
// for any substring any possible pair of character should not have f(u)-f(v)<=1
// CLAIM:
// string should be periodic of a string whose character are unique e.h abcab is valid buz, it is periodic of string abc whose char are unique
// thus, need periodic of string which has unique chars

void solve(){
    string s;
    cin>>s;
    int n=s.size();
    set<char> c; // unique 
	int k;
	for (k = 0; k < n; k++) { 
		if (c.find(s[k]) == c.end()) {
			c.insert(s[k]);
		} else {
			break;
		}
	}
	for (int i = k; i < n; i++) {
		if (s[i] != s[i - k]) {
			cout << "NO" << endl; 
			return;
		}
	}
	cout << "YES" << endl;
}

signed main() {
    fastio();
    int t;
    cin>>t;
    while(t--) solve();
    return 0;
}
