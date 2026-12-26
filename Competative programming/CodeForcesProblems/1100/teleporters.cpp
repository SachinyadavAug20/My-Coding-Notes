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
// in 1D space move left or right costs 1 coin
// use teleporter if exist at current location cost a[i] move to 0 (can use it only once(that teleporter disappears))
//
// add cost by position and cost of telleport by min cost

void solve(){
    int n,c;
    cin>>n>>c;
    vector<int> cost(n);
    for(int i=0;i<n;i++){
        cin>>cost[i];
        cost[i]+=i+1; // go there cost
    } 
    sort(cost.begin(),cost.end());
    int i=0,ans=0;
    for(;i<n && cost[i]<=c;i++, ans++){
        c-=cost[i];
    }
    cout<<ans<<endl;
}

signed main() {
    fastio();
    int t;
    cin>>t;
    while (t--) solve();

    return 0;
}
