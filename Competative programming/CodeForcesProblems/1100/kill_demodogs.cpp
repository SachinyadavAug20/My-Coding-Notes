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
// nXn grid intial at 1,1 and reach n,n
// can move right or up(toward the n,n) <- only valid moves
// at cell i,j there are i*j demodogs
// to max no of demodogs travel zig-zag to max i*j => 1,1 -> 1,2 -> 2,2, -> 2,3 -> 3,3 -> .... -> n,n
// this is only valid path to get maximum demodogs => prove-able
// it is deterministed formula will do it O(1) 
// derive the formula
// = 1*1 + 1*2 + 2*2 + ... + n*n
// = (1 + 2 + 3 + ...+n) + (1^2 + 2^2 + 3^2 + .. n^2)+ (1^2 + 2^2 + 3^2 + .. (n-1)^2) 
// = 3n(n+1)/6  + n(n+1)(2n+1)/6 + (n-1)n(2(n-1)+1)/6
// = n(3n+3+(n+1)(2n+1)+(n-1)(2n-1))/6
// = n(2n^2 +3n+1+2n^2 -3n +1 +3n-3)/6
// = n(4n^2 + 3n -1)/6
// = n(4n-1)(n+1)/6    
// multiple by 2022
// = n(4n-1)(n+1)*337

void solve(){
    int n;cin>>n;
    int ans = ((((n * (n + 1)) % MOD) * (4 * n - 1)) % MOD * 337) % MOD;
    cout<<ans<<endl;
}

signed main() {
    fastio();
    int t;
    cin>>t;
    while(t--) solve();
    return 0;
}
