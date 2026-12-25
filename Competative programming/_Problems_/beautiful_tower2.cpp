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
    long long maximumSumOfHeights(vector<int>& maxHeights) {
        int n = maxHeights.size();
        vector<long long> left(n), right(n);
        stack<int> st;
        for (int i = 0; i < n; i++) {
            while (!st.empty() && maxHeights[st.top()] > maxHeights[i]) {
                st.pop();
            }
            if (st.empty()) {
                left[i] = 1LL * (i + 1) * maxHeights[i];
            } else {
                int prev = st.top();
                left[i] = left[prev] + 1LL * (i - prev) * maxHeights[i];
            }
            st.push(i);
        }
        while (!st.empty()) st.pop();
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && maxHeights[st.top()] > maxHeights[i]) {
                st.pop();
            }
            if (st.empty()) {
                right[i] = 1LL * (n - i) * maxHeights[i];
            } else {
                int next = st.top();
                right[i] = right[next] + 1LL * (next - i) * maxHeights[i];
            }
            st.push(i);
        }
        long long ans = 0;
        for (int i = 0; i < n; i++) {
            ans = max(ans, left[i] + right[i] - maxHeights[i]);
        }
        return ans;
    }
};
