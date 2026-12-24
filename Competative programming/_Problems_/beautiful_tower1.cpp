#include <bits/stdc++.h>
#include <numeric>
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
// make mountain => find max index and manage heigh from it in either side

class Solution {
public:
    long long maximumSumOfHeights(vector<int>& heights) {
        int n = heights.size();
        long long ans = 0;
        for (int peak = 0; peak < n; peak++) {
            long long sum = heights[peak];
            int minH = heights[peak];
            for (int i = peak - 1; i >= 0; i--) {
                minH = min(minH, heights[i]);
                sum += minH;
            }
            minH = heights[peak];
            for (int i = peak + 1; i < n; i++) {
                minH = min(minH, heights[i]);
                sum += minH;
            }
            ans = max(ans, sum);
        }
        return ans;
    }
};
