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
    int minBitFlips(int start, int goal) {
        // no of different is to flip => XOR
        int ans=0;
        for(int i=0;i<32;i++){
            if((start>>i &1) ^ (goal>>i&1)){
                ans++;
            }
        }
        return ans;
    }
};

