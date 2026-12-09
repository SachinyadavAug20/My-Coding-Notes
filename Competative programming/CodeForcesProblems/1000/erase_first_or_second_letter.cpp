#include <bits/stdc++.h>
using namespace std;

// obs
// for each unique char at i will have n-i possible new string(when unque char at index 0 n-i possible string formed by doing 2nd operation repeatedly)

void solve() {
    int n;
    string s;
    cin >> n >> s;
    vector<bool> seen(26, false); // unique char
    long long ans = 0;
    for (int i = 0; i < n; ++i) {
        int c = s[i] - 'a';
        if (!seen[c]) {
            seen[c] = true;
            ans += (n - i);
        }
    }
    cout << ans << '\n';
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
