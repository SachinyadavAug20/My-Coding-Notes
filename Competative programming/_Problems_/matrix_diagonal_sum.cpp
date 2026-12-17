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
    int diagonalSum(vector<vector<int>>& mat) {
        // primary diagonal: i == j, secondary diagonal: i + j == n - 1
        int n = mat.size();
        int ans = 0;
        for (int i = 0; i < n; i++) {
            ans += mat[i][i];
            ans += mat[i][n - 1 - i];
        }
        if (n % 2 == 1) {
            ans -= mat[n / 2][n / 2];
        }
        return ans;
    }
};
