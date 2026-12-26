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
    bool isMonotonic(vector<int>& nums) {
        int n = nums.size();
        int i = 1;
        while (i < n && nums[i] == nums[i - 1]) i++;
        if (i == n) return true;
        bool inc = nums[i - 1] < nums[i];
        for (; i < n - 1; i++) {
            if (nums[i] == nums[i + 1]) continue;
            if (inc != (nums[i] < nums[i + 1])) return false;
        }
        return true;
    }
};
