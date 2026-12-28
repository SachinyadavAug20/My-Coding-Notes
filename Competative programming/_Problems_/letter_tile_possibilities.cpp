#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;

#define fastio()                                                               \
  (ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr))
#define MOD 1000000007
#define INF ((long long)1e18)
#define endl '\n'
#define pb push_back
#define mp make_pair
#define ff first
#define ss second
#define int long long

// obs
// not permutation or combination
// order of string don't matter
// don't create string count it =>

class Solution {
  int solve(unordered_map<char, int> &hsh) {
    int cnt = 0;
    for (auto &[ch, freq] : hsh) {
      if (freq == 0)
        continue;
      cnt++;
      freq--;
      cnt += solve(hsh);
      freq++;
    }
    return cnt;
  }

public:
  int numTilePossibilities(string tiles) {
    unordered_map<char, int> hsh;
    for (char ch : tiles)
      hsh[ch]++;
    return solve(hsh);
  }
};
