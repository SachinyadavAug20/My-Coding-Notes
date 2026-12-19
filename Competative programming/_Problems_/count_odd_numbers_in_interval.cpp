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
    int countOdds(int low, int high) {
        int ans=(high-low)/2;
        if(low%2 && high%2){
            ans++;
        }else if(low%2 || high%2){
            ans++;
        }else{
        }
        return ans;
    }
};

