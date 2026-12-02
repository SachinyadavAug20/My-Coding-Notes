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
// any k not in order
// thus, if k=1 : 0
// if k>1 then, minimum difference btw to element

class Solution {
public:
    int minimumDifference(vector<int>& nums, int k) {
        int n=nums.size();
        if(n==1) return 0;
        sort(nums.begin(),nums.end());
        int ans=INT_MAX;
        for(int i=k-1;i<n;i++){
            ans=min(ans,nums[i]-nums[i-k+1]);
        }
        return ans;
    }
};
