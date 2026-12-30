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
    int maximumUniqueSubarray(vector<int>& nums) {
        vector<bool> seen(10001,false);
        int left = 0;
        int currentSum = 0;
        int maxSum = 0;
        for (int right = 0; right < nums.size(); ++right) {
            while (seen[nums[right]]) {
                seen[nums[left]] = false;
                currentSum -= nums[left];
                left++;
            }
            seen[nums[right]] = true;
            currentSum += nums[right];
            maxSum = max(maxSum, currentSum);
        }
        return maxSum;
    }
};
