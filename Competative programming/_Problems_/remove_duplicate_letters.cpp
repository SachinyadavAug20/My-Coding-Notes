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
    string removeDuplicateLetters(string s) {
        vector<int> lastIndex(26, 0);
        for (int i = 0; i < s.size(); i++) lastIndex[s[i] - 'a'] = i;
        vector<bool> inStack(26, false);
        string result;
        for (int i = 0; i < s.size(); i++) {
            int curr = s[i] - 'a';
            if (inStack[curr]) continue;
            while (!result.empty() && result.back() > s[i] && lastIndex[result.back() - 'a'] > i) {
                inStack[result.back() - 'a'] = false;
                result.pop_back();
            }
            result.push_back(s[i]);
            inStack[curr] = true;
        }
        return result;
    }
};
