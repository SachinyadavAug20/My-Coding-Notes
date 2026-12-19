#include <bits/stdc++.h>
#include <mutex>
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
// to find max sum minimze the damage so, sort the array
// i=0, j=n-1
// from sum of 2 element from a[i]+a[i+1] and a[j] remove which is less

void solveWRONG(){
    int n,k;
    cin>>n>>k;
    vector<int> a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    sort(a.begin(),a.end());
    int i=0,j=n-1;
    while (k--) {
        int o1=a[i]+a[i+1];
        int o2=a[j];
        if(o1<o2){
            i+=2;
        }else{
            j--;
        }
    }
    int ans=0;
    for(;i<=j;i++){
        ans+=a[i];
    }
    cout<<ans<<endl;
}

// obs
// take all possiblet of remove 2*x element from start => do all possible x from 0,k

void solve() {
    int n, k;
    cin >> n >> k;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    sort(a.begin(), a.end());
    vector<long long> pref(n + 1, 0);
    for (int i = 0; i < n; i++) {
        pref[i + 1] = pref[i] + a[i];
    }
    long long ans = 0;
    for (int x = 0; x <= k; x++) {
        int left = 2 * x;
        int right = n - (k - x);
        ans = max(ans, pref[right] - pref[left]);
    }
    cout << ans << "\n";
}

signed main() {
    fastio();
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
