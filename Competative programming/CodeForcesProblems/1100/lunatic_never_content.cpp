#include <algorithm>
#include <bits/stdc++.h>
#include <numeric>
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
// n number  => transform using x by %x formula need palindrome
// need to maximize x ---> think mod as cycle
// ai % x == a(n-i) % x  , for all i
// if ai==aj(for all i and j) then, x will be infinite so output 0
// other, if all pair(ai,a(n-i)) are both of same paraty(then, can use 2 and solved) ----> problem need max 2
// use math ===>
// a1%x - an%x == 0
// (a1-an)%x==0
// (a2-a(n-2))%x==0
// ...
// thus, x should be GCD of all ai,a(n-i)

bool equal(vector<int> &a){
    int n=a.size();
    for(int i=1;i<n;i++){
        if(a[i-1]!=a[i]) return false;
    }
    return false;
}

void solve(){
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    if(equal(a)){
        cout<<0<<endl;
        return;
    }
    int m=n/2;
    int x=0;
	for (int i = 0; i < n; ++i) {
		x = __gcd(x, abs(a[i] - a[n - i - 1]));
	}
    cout<<x<<endl;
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
