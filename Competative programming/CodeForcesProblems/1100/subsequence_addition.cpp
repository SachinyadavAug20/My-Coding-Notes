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
// have array of size 1 with all 1 => can we obtain given array by subsequence sum add that element in array
// need to obtain all number in array can make it "YES" => order don't matter so sort it
// 1 -> subseque sum 1
// 1,1 -> subseque sum 1,2
// 1,1,1,2 -> subsequce sum 1,2,3,4
// can find all value less than equal 1,2,3,4,5 => 

void solve(){
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    sort(a.begin(),a.end());
    if (a[0] != 1) {
		cout << "No" << endl;
		return;
	}
    int sum=1;
    for(int i=1;i<n;i++){
        if(sum<a[i]){
            cout << "No" << endl;
            return;
        }
        sum += a[i];
    }
    cout << "Yes" << endl;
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
