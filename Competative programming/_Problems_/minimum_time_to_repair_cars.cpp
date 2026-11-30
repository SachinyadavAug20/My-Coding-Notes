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
// Binary Search on Answer
// We binary search for the smallest T where the sum of cars repaired by all mechanics is >=cars

class Solution {
public:
    long long repairCars(vector<int>& ranks, int cars) {
        long long low = 1;
        long long minRank = *min_element(ranks.begin(), ranks.end());
        long long high = minRank * 1LL * cars * cars;
        long long ans = high;

        auto canRepair = [&](long long time) -> bool {
            long long totalCars = 0;
            for (int r : ranks) {
                totalCars += (long long)sqrt(time / r);
                if (totalCars >= cars) return true;
            }
            return false;
        };
        while (low <= high) {
            long long mid = low + (high - low) / 2;
            if (canRepair(mid)) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return ans;
    }
};
