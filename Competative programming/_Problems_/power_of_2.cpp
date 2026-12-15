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

class Solution {
public:
    bool isPowerOfTwo(int n) {
        if(n<=0) return 0;
        // for being power of 2 => need exactly 1 set bit
        int setbit=0;
        for(int i=0;i<32;i++){
            if(n>>i & 1) setbit++;
        }
        cout<<setbit;
        return setbit==1;
    }
};
