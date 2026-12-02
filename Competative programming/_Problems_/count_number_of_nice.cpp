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
    int numberOfSubarrays(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> freq(n + 1, 0); // number of times prefix sum x has appeared
        freq[0] = 1; // appeared onece for empty set {}
        int oddCount = 0;
        int ans = 0;
        for (int x : nums) {
            if (x % 2 != 0) {
                oddCount++;
            }
            int needed = oddCount - k;
            if (needed >= 0) {
                ans += freq[needed];
            }
            freq[oddCount]++;
        }
        return ans;
    }
};

