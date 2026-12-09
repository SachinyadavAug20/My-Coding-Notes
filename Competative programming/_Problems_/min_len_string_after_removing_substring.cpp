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
// stack

class Solution {
public:
    int minLength(string s) {
        string st;
        for (char c : s) {
            if (!st.empty() && ((st.back() == 'A' && c == 'B') || (st.back() == 'C' && c == 'D'))) {
                st.pop_back();
            } else {
                st.push_back(c);
            }
        }
        return st.size();
    }
};
