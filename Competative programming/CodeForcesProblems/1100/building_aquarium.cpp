#include <algorithm>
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
// need max heigh => restrited by x unit of water
// try binary search from h=1,max(a[i])+x  ----> give TTTTTFFFFF array

int x;
int check(vector<int> &a,int h){
    int water =0;
    for(int i=0;i<a.size();i++){
        water += max(0LL,h-a[i]);
    }
    return x-water;
}

signed main() {
    fastio();
    int q;
    cin>>q;
    while (q--) {
        int n;
        cin>>n>>x;
        vector<int> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        int lo=1,hi=x+(*max_element(a.begin(),a.end()));
        int ans=0;
        while(lo<=hi){
            int mid=(hi+lo)/2;
            int vv= check(a,mid);
            if(vv >=0){
                ans=max(ans,mid);
            }
            if(vv >=0){
                lo=mid+1;
            }else{
                hi=mid-1;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
