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
    int pivotIndex(vector<int>& nums) {
        int n=nums.size();
        vector<int> presum(n);
        presum[0]=nums[0];
        for(int i=1;i<n;i++) presum[i]=presum[i-1]+nums[i];
        for(int i=0;i<n;i++){
            int lsum=i>0?presum[i-1]:0;
            int rsum = presum[n-1] - presum[i];
            if(lsum==rsum) return i;
        }
        return -1;
    }
};
