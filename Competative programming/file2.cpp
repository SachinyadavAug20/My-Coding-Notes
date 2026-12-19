#include <algorithm>
#include <bits/stdc++.h>
#include <cmath>
#include <unordered_set>
using namespace std;
#define ll long long

void printprimefactors(vector<pair<int, int>> a);
void printVect2D(vector<pair<pair<int, int>, pair<int, int>>> a);
void printVectSS(vector<pair<pair<int, int>, int>> a);

void printImage(vector<vector<int>> a) {
  for (auto v : a) {
    for (int n : v) {
      cout << n << " ";
    }
    cout << endl;
  }
}
void printVector(vector<int> a) {
  for (int n : a) {
    cout << n << " ";
  }
  cout << endl;
}

int main(int argn, char *argv[]) {
  int num;
  return 0;
}

void printVect(vector<unsigned> a) {
  for (int i = 0; i < a.size(); i++) {
    cout << a[i] << " ";
  }
  cout << endl;
}
void printVect2D(vector<pair<pair<int, int>, pair<int, int>>> a) {
  for (int i = 0; i < a.size(); i++) {
    cout << "(" << a[i].first.first << "," << a[i].first.second << ") " << "("
         << a[i].second.first << "," << a[i].second.second << ") " << endl;
  }
}
void printVectSS(vector<pair<pair<int, int>, int>> a) {
  for (int i = 0; i < a.size(); i++) {
    cout << a[i].first.first << " " << a[i].first.second << " > " << a[i].second
         << endl;
  }
}

void printprimefactors(vector<pair<int, int>> a) {
  for (auto pr : a) {
    cout << pr.first << "^" << pr.second << " ";
  }
  cout << endl;
}

class Solution1 {
public:
  int minLights(vector<int> &lights) {
    int n = lights.size();
    vector<int> vis(n, 0);
    int ans = 0;
    int l_l = -1, l_r = -1; // already lights range
    for (int i = 0; i < n; i++) {
      int v = lights[i];
      if (v != 0) {
        int l = max(0, i - v);
        int r = min(n - 1, i + v);
        // do mark and the prefix sum
        vis[l]++;
        if (r == n - 1) {
        } else {
          vis[r + 1]--;
        }
      }
    }
    for (int i = 1; i < n; i++) {
      vis[i] = vis[i] + vis[i - 1];
    }
    for (int i = 0; i < n; i++) {
      if (!vis[i]) {
        if (i + 2 < n && !vis[i + 1]) {
          vis[i] = 1;
          vis[i + 1] = 1;
          vis[i + 2] = 1;
        } else if (i + 1 < n && !vis[i + 1]) {
          vis[i] = 1;
          vis[i + 1] = 1;
        } else {
          vis[i] = 1;
        }
        ans++;
      }
    }
    return ans;
  }
};

class Solution2 {
public:
  // L is cancel by R
  // U is cancel by D
  // _ alwasy works
  int maxDistance(string moves) {
    int xD = 0, yD = 0, d = 0;
    for (char ch : moves) {
      if (ch == 'L') {
        xD++;
      } else if (ch == 'R') {
        xD--;
      }
      if (ch == 'U') {
        yD++;
      } else if (ch == 'D') {
        yD--;
      }
      if (ch == '_') {
        d++;
      }
    }
    d += abs(xD);
    d += abs(yD);
    return d;
  }
};

class Solution3 {
public:
  int countValidSubarrays(vector<int> &nums, int x) {
    // prefix
    int n = nums.size();
    vector<long> prefix(n);
    prefix[0] = nums[0];
    for (int i = 1; i < n; i++) {
      prefix[i] = nums[i] + prefix[i - 1];
    }
    int ctn = 0;
    for (int i = 0; i < n; i++) {
      for (int j = i; j < n; j++) {
        long ls = i - 1 < 0 ? 0 : prefix[i - 1];
        long rs = prefix[j];
        long sum = rs - ls;
        int fd = sum % 10;
        long ld = sum;
        while (ld >= 10) {
          ld /= 10;
        }
        if (fd == x && ld == x) {
          ctn++;
        }
      }
    }
    return ctn;
  }
};

class Solution1234567 {
public:
  vector<vector<int>>
  filterOccupiedIntervals(vector<vector<int>> &occupiedIntervals, int freeStart,
                          int freeEnd) {
    sort(occupiedIntervals.begin(), occupiedIntervals.end());
    int n = occupiedIntervals.size();
    int i = 0;
    vector<vector<int>> ans;

    while (i < n) {
      auto p = occupiedIntervals[i];
      int ois = p[0], oie = p[1];
      int j = i + 1;

      while (j < n) {
        if (occupiedIntervals[j][0] <= oie + 1) {
          oie = max(oie, occupiedIntervals[j][1]);
          j++;
        } else {
          break;
        }
      }
      i = j;

      if (oie < freeStart || ois > freeEnd) {
        ans.push_back({ois, oie});
      } else {
        // Left remaining part
        if (ois < freeStart) {
          ans.push_back({ois, freeStart - 1});
        }

        // Right remaining part
        if (oie > freeEnd) {
          ans.push_back({freeEnd + 1, oie});
        }
      }
    }
    return ans;
  }
};

class Solution8227 {
public:
  int maxDigitRange(vector<int> &nums) {
    int n = nums.size();
    vector<int> range(n);
    int maxDigitRange = 0;
    for (int i = 0; i < n; i++) {
      int num = nums[i];
      int Max = 0, Min = 9;
      while (num) {
        int d = num % 10;
        Max = max(Max, d);
        Min = min(Min, d);
        num = num / 10;
      }
      range[i] = abs(Max - Min);
      maxDigitRange = max(maxDigitRange, range[i]);
    }
    int ans = 0;
    for (int i = 0; i < n; i++) {
      if (range[i] == maxDigitRange) {
        ans += nums[i];
      }
    }
    return ans;
  }
};

class Solution27 {
public:
  bool canMakeSubsequence(string s, string t) {
    int i = 0, j = 0;
    bool used = false;
    while (i < s.size() && j < t.size()) {
      if (s[i] == t[j]) {
        i++;
        j++;
      } else if (!used) {
        used = true;
        i++;
        j++;
      } else {
        j++;
      }
    }
    return i == s.size();
  }
};

class Solution879 {
public:
  int secondsBetweenTimes(string startTime, string endTime) {
    int ans = 0;
    ans +=
        60 * 60 * (stoi(endTime.substr(0, 2)) - stoi(startTime.substr(0, 2)));
    ans += 60 * (stoi(endTime.substr(3, 5)) - stoi(startTime.substr(3, 5)));
    ans += (stoi(endTime.substr(6, 8)) - stoi(startTime.substr(6, 8)));
    return ans;
  }
};

const int M = 1e9 + 7;
class Solution781 {
public:
  long long power(long long a, long long b) {
    long long ans = 1;
    while (b) {
      if (b & 1)
        ans = ans * a % M;
      a = a * a % M;
      b >>= 1;
    }
    return ans;
  }

  int minimumCost(vector<int> &nums, int k) {
    long long ans = 0, n = nums.size();
    long long resource = k;
    long long fact = 1;
    for (int i = 0; i < n; i++) {
      int num = nums[i];
      if (num > resource) {
        long long diff = num - resource;
        long long cost = ((diff + k - 1) / k);

        // for(int i=1;i<=cost;i++){
        //   ans+=fact;
        //   fact++;
        // }

        // long long den=(((2*fact+cost-1))*cost);
        // ans+=(den/2)%M;

        long long inv2 = power(2, M - 2);
        long long sum = ((2 * fact + cost - 1) % M) * (cost % M) % M;
        sum = sum * inv2 % M;
        ans += sum;
        ans = ans % M;
        fact += cost;
        resource += cost * k;
      }
      resource -= num;
    }
    return ans;
  }
};

class Solution12 {
public:
  vector<string> createGrid(int m, int n, int k) {
    vector<string> ans(m);
    for (int i = 0; i < m; i++) {
      string s = "";
      for (int j = 0; j < n; j++) {
        if (i == 0)
          s += '.';
        else if (j >= n - k)
          s += '.';
        else
          s += '#';
      }
      ans[i] = s;
    }
    return ans;
  }
};
class Solution567 {
public:
  string rearrangeString(string s, char x, char y) {
    string ans;
    for (char c : s) {
      if (c == y)
        ans += c;
    }
    for (char c : s) {
      if (c != x && c != y)
        ans += c;
    }
    for (char c : s) {
      if (c == x)
        ans += c;
    }
    return ans;
  }
};
class Solution19 {
public:
  long long maximumValue(int n, int s, int m) {
    long long peaksLowFirst = n / 2;
    long long ans1 = 1LL * s + peaksLowFirst * m;
    if (peaksLowFirst > 0)
      ans1 -= (peaksLowFirst - 1);
    long long peaksHighFirst = (n + 1LL) / 2;
    long long ans2 = 1LL * s + (peaksHighFirst - 1) * (m - 1LL);
    return max(ans1, ans2);
  }
};

class Solution72 {
public:
  vector<int> target;
  bool found = false;
  int dx[8] = {1, 2, -1, -2, 1, 2, -1, -2};
  int dy[8] = {2, 1, -2, -1, -2, -1, 2, 1};
  void dfs(int x, int y, int parity, vector<vector<vector<bool>>> &vis) {
    if (x < 0 || x >= 8 || y < 0 || y >= 8)
      return;
    if (vis[x][y][parity])
      return;
    vis[x][y][parity] = true;
    if (x == target[0] && y == target[1] && parity == 0) {
      found = true;
      return;
    }
    for (int k = 0; k < 8 && !found; k++) {
      dfs(x + dx[k], y + dy[k], parity ^ 1, vis);
    }
  }

  bool canReach(vector<int> &start, vector<int> &target) {
    this->target = target;
    vector<vector<vector<bool>>> vis(
        8, vector<vector<bool>>(8, vector<bool>(2, false)));
    dfs(start[0], start[1], 0, vis);
    return found;
  }
};

struct TreeNode {
  int val;
  TreeNode *left;
  TreeNode *right;
  TreeNode() : val(0), left(nullptr), right(nullptr) {}
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
  TreeNode(int x, TreeNode *left, TreeNode *right)
      : val(x), left(left), right(right) {}
};

class Solution2939 {
public:
  int nD = 0;
  int dfs(TreeNode *node, int cm = -1) {
    if (node == NULL)
      return cm;
    int lcm = max(cm, dfs(node->left, cm));
    int rcm = max(cm, dfs(node->right, cm));
    cm = max(lcm, rcm);
    cm = max(cm, node->val);
    if (cm == node->val) {
      cout << node->val << endl;
      nD++;
    }
    return cm;
  }
  int countDominantNodes(TreeNode *root) {
    nD = 0;
    dfs(root);
    return nD;
  }
};

class Solution728 {
public:
  int countValidPrefixes(string s) {
    int c0 = 0, c1 = 0;
    int ans = 0;

    for (char ch : s) {
      if (ch == '0')
        c0++;
      else
        c1++;

      if (abs(c0 - c1) <= 1)
        ans++;
    }
    return ans;
  }
};
class Solution7687 {
public:
  int maximumWidth(vector<int> &planks) {
    unordered_map<int, int> freq;
    for (int p : planks) {
      freq[p]++;
    }

    unordered_map<long long, int> widthForH;
    for (auto const &[height, count] : freq) {
      widthForH[height] += count;
    }

    vector<int> unique_planks;
    for (auto const &[height, _] : freq) {
      unique_planks.push_back(height);
    }

    for (int i = 0; i < unique_planks.size(); i++) {
      int x = unique_planks[i];
      widthForH[2LL * x] += freq[x] / 2;
      for (int j = i + 1; j < unique_planks.size(); j++) {
        int y = unique_planks[j];
        widthForH[(long long)x + y] += min(freq[x], freq[y]);
      }
    }
    int ans = 1;
    for (auto const &[H, width] : widthForH) {
      ans = max(ans, width);
    }

    return ans;
  }
};

class Solution27873 {
public:
  int MYgcd(int m, int n) {
    int divident = max(m, n);
    int divisor = min(m, n);
    if (divident % divisor == 0) {
      return divisor;
    }
    return MYgcd(divisor, divident % divisor);
  } //  O(logn)
  long long maxPairStrength(vector<int> &nums) {
    int n = nums.size();
    long long ans = 0;
    for (int i = 0; i < n; i++)
      for (int j = 0; j < n; j++) {
        long long nr = nums[i] * 1LL * nums[j] * 1LL;
        long long dr = MYgcd(nums[i], nums[j]) * 1LL;
        dr *= dr * 1LL;
        ans = max(ans, nr / dr);
      }
    return ans;
  }
};

class Solution736 {
public:
  int countRatioSubarrays(vector<int> &nums, int a, int b) {
    int n = nums.size();
    vector<int> preEven(n);
    if (nums[0] % 2)
      preEven[0] = 0;
    else
      preEven[0] = 1;
    for (int i = 1; i < n; i++) {
      if (nums[i] % 2) {
        preEven[i] = preEven[i - 1];
      } else {
        preEven[i] = preEven[i - 1] + 1;
      }
    }
    int ans = 0;

    for (int i = 0; i < n; i++) {
      for (int j = i; j < n; j++) {
        int sz = j - i + 1;
        int even = preEven[j] - (i ? preEven[i - 1] : 0);
        int odd = sz - even;
        if (odd != 0) {
          if (even * 1LL * b <= odd * 1LL * a)
            ans++;
        }
      }
    }
    return ans;
  }
};

class Solution79 {
public:
  vector<int> countTasks(vector<int> &tasks, vector<int> &shifts) {
    int sz = tasks.size();
    vector<int> ans;
    int n = shifts.size();
    int it = 0;
    int carry = 0;
    for (int i = 0; i < n; i++) {
      int time = shifts[i];
      if (carry > 0) {
        if (time >= carry) {
          time -= carry;
          carry = 0;
          it++;
        } else {
          carry -= time;
          ans.push_back(sz - it);
          continue;
        }
      }
      while (it < sz && time > 0) {
        if (time >= tasks[it]) {
          time -= tasks[it];
          it++;
        } else {
          carry = tasks[it] - time;
          time = 0;
        }
      }
      ans.push_back(sz - it);
      if (it == sz) {
        it = 0;
      }
    }

    return ans;
  }
};

class Solution273 {
public:
  int elevatorRequests(int n, vector<int> &requests) {
    int time = 0;
    int prev = 0;
    for (int req : requests) {
      time += (abs(prev - req));
      prev = req;
    }
    return time;
  }
};

class Solution78738 {
public:
  int minOperations(string s) {
    int n = s.length();
    int minOps = INT_MAX;

    for (int r = 0; r < n; r++) {
      string rS = s.substr(r) + s.substr(0, r);

      int incrementCost = 0;
      for (int i = 0; i < n / 2; i++) {
        char le = rS[i];
        char ri = rS[n - 1 - i];
        int forward = abs(le - ri);
        int backward = 26 - forward;
        int minDistance = min(forward, backward);

        incrementCost += minDistance;
      }
      int totalOps = r + incrementCost;
      minOps = min(minOps, totalOps);
    }

    return minOps;
  }
};

class Solution7627 {
public:
  int nearestDrone(vector<vector<int>> &drones, vector<int> &target) {
    int n = drones.size();
    int minD = INT_MAX;
    int index = -1;
    for (int i = 0; i < n; i++) {
      int x = drones[i][0];
      int y = drones[i][1];
      int r = drones[i][2];
      int d = abs(x - target[0]) + abs(y - target[1]);
      if (d <= r) {
        if (minD > d) {
          minD = d;
          index = i;
        }
      }
    }
    return index;
  }
};

class Solution72928 {
public:
  int minimizePenalty(int period, vector<int> &lights,
                      vector<int> &arrivalTime) {
    int n = arrivalTime.size();
    int m = lights.size();

    sort(lights.begin(), lights.end());

    vector<int> cars(n);
    for (int i = 0; i < n; i++)
      cars[i] = arrivalTime[i] % period;
    sort(cars.begin(), cars.end());

    auto waitOk = [&](int a, int g, int X) -> bool {
      int w = (g - a + period) % period;
      return w <= X;
    };

    auto can = [&](int X) -> bool {
      for (int a : cars) {
        bool ok = false;
        for (int g : lights) {
          if (waitOk(a, g, X)) {
            ok = true;
            break;
          }
        }
        if (!ok)
          return false;
      }
      return true;
    };

    int lo = 0, hi = period - 1;
    while (lo < hi) {
      int mid = lo + (hi - lo) / 2;
      if (can(mid))
        hi = mid;
      else
        lo = mid + 1;
    }
    return lo;
  }
};

class Solution12782 {
public:
  bool canAssign(int gap, const string &skill, const string &station) {
    int n = skill.size(), m = station.size();
    int prev = -1;

    for (int i = 0; i < n; i++) {
      int j = prev + 1;
      while (j < m && station[j] != skill[i])
        j++;
      if (j == m)
        return false;

      if (prev != -1 && j - prev > gap)
        return false;
      prev = j;
    }
    return true;
  }

  int maximumGap(string skill, string station) {
    int n = skill.length();
    int m = station.length();
    if (n <= 1)
      return 0;
    vector<int> leftmost(n);
    int stationIdx = 0;
    for (int i = 0; i < n; ++i) {
      while (stationIdx < m && station[stationIdx] != skill[i]) {
        stationIdx++;
      }
      leftmost[i] = stationIdx;
      stationIdx++;
    }
    vector<int> rightmost(n);
    stationIdx = m - 1;
    for (int i = n - 1; i >= 0; --i) {
      while (stationIdx >= 0 && station[stationIdx] != skill[i]) {
        stationIdx--;
      }
      rightmost[i] = stationIdx;
      stationIdx--;
    }
    int maxGap = 0;
    for (int i = 0; i < n - 1; ++i) {
      maxGap = max(maxGap, rightmost[i + 1] - leftmost[i]);
    }
    return maxGap;
  }
};
class Solution72783 {
public:
  bool isPalindromic(string s) {
    string binrep = "";
    for (char c : s) {
      int ch = (int)c;
      int ctn = 0;
      string s = "";
      while (ch) {
        if (ch & 1)
          s += '1';
        else
          s += '0';
        ch >>= 1;
        ctn++;
      }
      if (ctn < 8)
        s.insert(ctn, 8 - ctn, '0');
      s.reserve();
      binrep += s;
    }
    cout << binrep;
    int l = 0, r = binrep.length() - 1;
    while (l < r) {
      if (binrep[l++] != binrep[r--])
        return false;
    }
    return true;
  }
};

class Solution919 {
public:
  vector<vector<int>> findDisappearedNumbers(vector<int> &nums, int lower,
                                             int upper) {
    vector<vector<int>> result;
    sort(nums.begin(), nums.end());
    int nextExpected = lower;
    for (int num : nums) {
      if (num < nextExpected)
        continue;
      if (num > upper)
        break;
      if (num > nextExpected) {
        result.push_back({nextExpected, num - 1});
      }
      nextExpected = num + 1;
    }
    if (nextExpected <= upper) {
      result.push_back({nextExpected, upper});
    }
    return result;
  }
};

class Solution277992999299929992999299929992999299929 {
public:
  int minBishopMoves(vector<int> &source, vector<int> &target) {
    if (source == target)
      return 0;
    if ((source[0] + source[1]) % 2 != (target[0] + target[1]) % 2) {
      return -1;
    }
    if (abs(source[0] - target[0]) == abs(source[1] - target[1])) {
      return 1;
    }
    return 2;
  }
};

class Solution7227j {
  int countSplits(vector<int> &arr) {
    int n = arr.size();
    if (n < 2)
      return 0;
    vector<int> pref(n), suff(n);
    pref[0] = arr[0];
    for (int i = 1; i < n; i++)
      pref[i] = gcd(pref[i - 1], arr[i]);

    suff[n - 1] = arr[n - 1];
    for (int i = n - 2; i >= 0; i--)
      suff[i] = gcd(suff[i + 1], arr[i]);

    int validSplits = 0;
    for (int i = 0; i < n - 1; i++) {
      if (pref[i] == suff[i + 1]) {
        validSplits++;
      }
    }
    return validSplits;
  }

public:
  int maxValidSplits(vector<int> &nums) {
    int n = nums.size();
    int maxScore = countSplits(nums);
    for (int i = 0; i < n; i++) {
      vector<int> modified;
      for (int j = 0; j < n; j++) {
        if (i == j)
          continue;
        modified.push_back(nums[j]);
      }
      maxScore = max(maxScore, countSplits(modified));
    }
    return maxScore;
  }
};

class Solution7871 {
public:
  int countSpecialIntegers(vector<int> &nums) {
    unordered_set<int> seen;
    unordered_set<int> notSpecial;
    int n = nums.size();
    int specialCount = 0;

    for (int i = 0; i < n; i++) {
      int current = nums[i];
      if (seen.count(current) && (i == 0 || nums[i - 1] != current)) {
        notSpecial.insert(current);
      }
      seen.insert(current);
    }
    return seen.size() - notSpecial.size();
  }
};

#define ll long long
class Solution2798 {
public:
  int M = 1e9 + 7;
  ll power(ll base, ll exp) {
    ll res = 1;
    base %= M;
    while (exp > 0) {
      if (exp % 2 == 1)
        res = (res * base) % M;
      base = (base * base) % M;
      exp /= 2;
    }
    return res;
  }

  int sumDecoded(vector<long long> &nums) {
    ll totalSum = 0;
    for (long long val : nums) {
      int width = val % 10;
      ll di = val / 10;
      string s = to_string(di);
      string x_str = s.substr(0, width);
      string y_str = s.substr(width);
      ll x = stoll(x_str);
      ll y = stoll(y_str);
      totalSum = (totalSum + power(x, y)) % M;
    }
    return (int)totalSum;
  }
};

class Solution299999 {
public:
  int countRotations(string s, int k) {
    int n = s.length();
    if (n <= 1)
      return (k == 0) ? 1 : 0;
    int total_equal_pairs = 0;
    for (int i = 0; i < n - 1; i++) {
      if (s[i] == s[i + 1])
        total_equal_pairs++;
    }
    if (s[n - 1] == s[0]) {
      total_equal_pairs++;
    }
    int valid_rotations = 0;
    for (int i = 0; i < n; i++) {
      int current_wrap_start = i;
      int current_wrap_end = (i + 1) % n;
      int current_score = total_equal_pairs;
      if (s[current_wrap_start] == s[current_wrap_end]) {
        current_score--;
      }
      if (current_score == k) {
        valid_rotations++;
      }
    }
    return valid_rotations;
  }
};

class Solution2iu29 {
public:
  int countGoodRotations(vector<int> &nums) {
    int n = nums.size();
    int half = n / 2;
    long long leftSum = 0;
    long long rightSum = 0;
    for (int i = 0; i < half; i++) {
      leftSum += nums[i];
    }
    for (int i = half; i < n; i++) {
      rightSum += nums[i];
    }
    int goodRotations = 0;
    for (int i = 0; i < n; i++) {
      if (leftSum > rightSum) {
        goodRotations++;
      }
      int leavingLeft = nums[i % n];
      int enteringLeft = nums[(i + half) % n];
      leftSum = leftSum - leavingLeft + enteringLeft;
      rightSum = rightSum - enteringLeft + leavingLeft;
    }
    return goodRotations;
  }
};

class Solution288 {
public:
  int countSpecialIntegers(vector<int> &nums) {
    int n = nums.size();
    map<int, vector<int>> hsh;
    for (int i = 0; i < n; i++) {
      hsh[nums[i]].push_back(i);
    }
    int ans = 0;
    for (auto p : hsh) {
      auto v = p.second;
      if (v.size() == 3) {
        int diff1 = v[1] - v[0];
        int diff2 = v[2] - v[1];
        if (diff1 == diff2)
          ans++;
      }
    }
    return ans;
  }
};

class Solution1717 {
public:
  int countSpecialIntegers(vector<int> &nums) {
    int n = nums.size();
    map<int, vector<int>> hsh;
    for (int i = 0; i < n; i++) {
      hsh[nums[i]].push_back(i);
    }
    int ans = 0;
    for (auto p : hsh) {
      auto v = p.second;
      if (v.size() >= 3) {
        int diff1 = v[1] - v[0];
        int vn = v.size();
        bool isV = 1;
        for (int i = 0; i < vn - 1; i++) {
          if (v[i + 1] - v[i] != diff1)
            isV = 0;
        }
        if (isV)
          ans++;
      }
    }
    return ans;
  }
};

class Solution279287 {
public:
  int minDays(int n) {
    if (n == 0)
      return 0;
    vector<int> dp(n + 1, 1e9);
    dp[0] = -1;
    for (int i = 1; i <= n; i++) {
      for (int k = 1; k * (k + 1) / 2 <= i; k++) {
        int points = k * (k + 1) / 2;
        int cost = k + 1;
        dp[i] = min(dp[i], cost + dp[i - points]);
      }
    }
    return dp[n];
  }
};

class Solution91791 {
public:
  vector<vector<int>> cyclicShift(int n, vector<vector<int>> grid,
                                  vector<int> rowShift, vector<int> colShift) {
    vector<vector<int>> temp(n, vector<int>(n));
    for (int i = 0; i < n; i++) {
      int shift = rowShift[i] % n;
      for (int j = 0; j < n; j++) {
        int newCol = (j - shift + n) % n;
        temp[i][newCol] = grid[i][j];
      }
    }

    vector<vector<int>> ans(n, vector<int>(n));

    for (int j = 0; j < n; j++) {
      int shift = colShift[j] % n;
      for (int i = 0; i < n; i++) {
        int newRow = (i - shift + n) % n;
        ans[newRow][j] = temp[i][j];
      }
    }

    return ans;
  }
};

class Solution9179 {
public:
  long long shadowPairs(vector<int> &nums) {
    int n = nums.size();
    vector<int> nextSmaller(n, n);
    stack<int> s;

    for (int i = 0; i < n; ++i) {
      while (!s.empty() && nums[s.top()] > nums[i]) {
        nextSmaller[s.top()] = i;
        s.pop();
      }
      s.push(i);
    }

    map<int, vector<int>> posMap;
    for (int i = 0; i < n; ++i) {
      posMap[nums[i]].push_back(i);
    }

    long long totalShadowPairs = 0;
    for (int i = 0; i < n; ++i) {
      int left = i + 1;
      int right = nextSmaller[i] - 1;

      if (left <= right) {
        int rangeSize = right - left + 1;

        const vector<int> &indices = posMap[nums[i]];
        auto it1 = lower_bound(indices.begin(), indices.end(), left);
        auto it2 = upper_bound(indices.begin(), indices.end(), right);
        int equalCount = distance(it1, it2);

        totalShadowPairs += (rangeSize - equalCount);
      }
    }

    return totalShadowPairs;
  }
};

class
    Solution27279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729279729 {
public:
  int minQueenMoves(vector<int> &source, vector<int> &target) {
    int sx = source[0], sy = source[1];
    int tx = target[0], ty = target[1];

    if (sx == tx && sy == ty) {
      return 0;
    }
    if (sx == tx || sy == ty || abs(sx - tx) == abs(sy - ty)) {
      return 1;
    }
    return 2;
  }
};

// obs
// sum of elements of array is constant
// if sum is same then true else false
class Solution290w8 {
public:
  bool canTransform(vector<int> &source, vector<int> &target) {
    int ss = 0, st = 0;
    for (int i : source)
      ss += i;
    for (int t : target)
      st += t;
    return st == ss;
    ;
  }
};

class SolutionSSSOn {
public:
  int longestSubarray(vector<int> &nums, int k) {
    int n = nums.size();
    int maxLength = 0;

    for (int i = 0; i < n; ++i) {
      long long currentSum = 0;
      vector<bool> seenRemainders(k, false);

      for (int j = i; j < n; ++j) {
        currentSum += nums[j];
        int rem = (2LL * nums[j]) % k;
        if (rem < 0)
          rem += k;
        seenRemainders[rem] = true;
        long long sumRem = currentSum % k;
        if (sumRem < 0)
          sumRem += k;
        if (sumRem == 0 || seenRemainders[sumRem]) {
          maxLength = max(maxLength, j - i + 1);
        }
      }
    }
    return maxLength;
  }
};
class Solution171717171 {
public:
  int minRotations(string s) {
    int ans = 0;
    int cur = 1;
    for (char ch : s) {
      int dd = (ch == '0') ? 10 : (ch - '0');
      int diff = abs(cur - dd);
      int rot = min(diff, 10 - diff);
      ans += rot;
      cur = dd;
    }
    return ans;
  }
};

class Solution71711717 {
public:
  long long maxAlternatingSum(vector<int> &nums) {
    const long long NEG = -(1LL << 60);
    long long ndOdd = NEG, ndEven = NEG;
    long long dOdd = NEG, dEven = NEG;

    long long ans = NEG;

    for (long long x : nums) {
      long long newNdOdd = NEG;
      long long newNdEven = NEG;
      long long newDOdd = NEG;
      long long newDEven = NEG;

      newNdOdd = max(newNdOdd, x);

      if (ndOdd != NEG)
        newNdEven = max(newNdEven, ndOdd - x);

      if (ndEven != NEG)
        newNdOdd = max(newNdOdd, ndEven + x);

      if (ndOdd != NEG)
        newDOdd = max(newDOdd, ndOdd);

      if (ndEven != NEG)
        newDEven = max(newDEven, ndEven);

      if (dOdd != NEG)
        newDEven = max(newDEven, dOdd - x);

      if (dEven != NEG)
        newDOdd = max(newDOdd, dEven + x);

      ndOdd = newNdOdd;
      ndEven = newNdEven;
      dOdd = newDOdd;
      dEven = newDEven;

      ans = max({ans, ndOdd, ndEven, dOdd, dEven});
    }

    return ans;
  }
};

class Solution726723 {
public:
  vector<int> maxProductPair(vector<int> &nums, int target) {
    unordered_map<int, int> seen;
    long long max_prod = LLONG_MIN;
    vector<int> result = {-1, -1};
    bool found = false;
    for (int k = 0; k < nums.size(); ++k) {
      int num = nums[k];
      int comp = target - num;
      if (seen.count(comp)) {
        if (num != comp) {
          int i, j;
          if (num > comp) {
            i = k;
            j = seen[comp];
          } else {
            i = seen[comp];
            j = k;
          }
          long long current_prod = 1LL * nums[i] * nums[j];
          if (!found || current_prod > max_prod) {
            max_prod = current_prod;
            result = {i, j};
            found = true;
          }
        }
      }
      seen[num] = k;
    }
    return result;
  }
};

class Solution262722 {
public:
  int resilientSubarray(vector<int> &nums, int k) {
    int n = nums.size();
    int max_len = 0;
    int i = 0;
    while (i < n) {
      int r = ((nums[i] % k) + k) % k;
      int j = i;
      while (j < n && ((nums[j] % k) + k) % k == r) {
        j++;
      }
      int M = j - i;
      int step = k / std::gcd(r, k);
      int L = ((M - 1) / step) * step + 1;
      max_len = max(max_len, L);
      i = j;
    }
    return max_len;
  }
};

class Solution2917391719 {
public:
  int resilientSubarray(vector<int> &nums, int k) {
    int n = nums.size();
    int max_len = 0;
    int i = 0;
    while (i < n) {
      int r = ((nums[i] % k) + k) % k;
      int j = i;
      while (j < n && ((nums[j] % k) + k) % k == r) {
        j++;
      }
      int M = j - i;
      int step = k / std::gcd(r, k);
      int L = ((M - 1) / step) * step + 1;
      max_len = max(max_len, L);
      i = j;
    }
    return max_len;
  }
};

class Solution919179179 {
public:
  int minDeletions(vector<int> &nums) {
    int n = nums.size();
    int ans = 0;
    for (int i = 0; i < n; i++) {
      while (i + 1 < n && nums[i] == nums[i + 1]) {
        i++;
        ans++;
      }
    }
    return ans;
  }
};

class Solution97191 {
public:
  vector<int> lastVisitedCell(vector<vector<char>> &grid) {
    int m = grid.size();
    int n = grid[0].size();
    int r = 0, c = 0;
    while (true) {
      char dir = grid[r][c];
      grid[r][c] = '#';
      int nr = r, nc = c;
      if (dir == 'L')
        nc--;
      else if (dir == 'R')
        nc++;
      else if (dir == 'U')
        nr--;
      else if (dir == 'D')
        nr++;
      if (nr < 0 || nr >= m || nc < 0 || nc >= n || grid[nr][nc] == '#') {
        return {r, c};
      }
      r = nr;
      c = nc;
    }
    return {-1, -1};
  }
};

class Solution97191791791 {
private:
  bool isNextColor(char u_color, char v_color) { // order is R, B, W ...
    if (u_color == 'R')
      return v_color == 'B';
    if (u_color == 'B')
      return v_color == 'W';
    if (u_color == 'W')
      return v_color == 'R';
    return false;
  }

  bool dfs(int u, int p, const vector<vector<int>> &adj, const string &colors) {
    int children = 0;
    for (int v : adj[u]) {
      if (v == p)
        continue;
      children++;
      if (children > 2 || !isNextColor(colors[u], colors[v]))
        return false;
      if (!dfs(v, u, adj, colors))
        return false;
    }
    return true;
  }

public:
  int findColoredRoot(vector<vector<int>> &edges, string colors) {
    int n = colors.size();
    if (n == 1)
      return 0;
    vector<vector<int>> adj(n);
    vector<int> in_degree(n, 0);
    for (const auto &edge : edges) {
      int u = edge[0];
      int v = edge[1];
      if (colors[u] == colors[v]) {
        return -1;
      }
      if (isNextColor(colors[u], colors[v])) {
        in_degree[v]++;
      } else {
        in_degree[u]++;
      }
      adj[u].push_back(v);
      adj[v].push_back(u);
    }

    int candidate = -1;
    for (int i = 0; i < n; ++i) {
      if (in_degree[i] == 0) {
        candidate = i;
        break;
      }
    }
    if (candidate == -1)
      return -1;
    if (dfs(candidate, -1, adj, colors)) {
      return candidate;
    }
    return -1;
  }
};

class Solution27272 {
public:
  int peakValleyDifference(vector<int> &nums) {
    int peak = 0, valley = 0;
    for (int i = 1; i < nums.size() - 1; i++) {
      if (nums[i - 1] < nums[i] && nums[i] > nums[i + 1]) {
        peak += nums[i];
      }
      if (nums[i - 1] > nums[i] && nums[i] < nums[i + 1]) {
        valley += nums[i];
      }
    }
    return abs(peak - valley);
  }
};

class Solution27727 {
public:
  long long countSubarrays(vector<int> &nums, int minK, int maxK) {
    long long ans = 0;
    long long currS = 0;
    for (int num : nums) {
      if (num >= minK && num <= maxK) {
        currS++;
        ans += currS;
      } else {
        currS = 0;
      }
    }
    return ans;
  }
};

class Solutionskjd {
public:
  int countMagicalPairs(string s) {
    int n = s.size();
    long long ans = 0;
    for (int j = 0; j < n - 1; j++) {
      int freq[27] = {0};
      int mask1 = 0, distinct1 = 0;
      for (int i = j; i >= 0; i--) {
        int bit = 1 << (s[i] - 'a');
        if (!(mask1 & bit)) {
          mask1 |= bit;
          distinct1++;
        }
        freq[distinct1]++;
      }
      int mask2 = 0, distinct2 = 0;
      for (int k = j + 1; k < n; k++) {
        int bit = 1 << (s[k] - 'a');
        if (!(mask2 & bit)) {
          mask2 |= bit;
          distinct2++;
        }
        ans += freq[distinct2];
      }
    }

    return ans;
  }
};

class Solution771 {
public:
  long long countValidSubstrings(string s) {
    long long ans = 0;
    int n = s.size();
    int last_abc = -1;

    for (int i = 0; i < n; i++) {
      if (i >= 2 && s[i - 2] == 'a' && s[i - 1] == 'b' && s[i] == 'c') {
        last_abc = i - 2;
      }
      ans += (i - last_abc);
    }

    return ans;
  }
};

class Solution7278277 {
  struct Block {
    int type;
    int color;
    int count;
  };

public:
  bool canRemoveAll(vector<int> &types, vector<int> &colors,
                    vector<int> &groupSize) {
    vector<Block> st;
    for (int i = 0; i < types.size(); ++i) {
      int t = types[i];
      int c = colors[i];
      if (!st.empty() && st.back().type == t && st.back().color == c) {
        st.back().count++;
      } else {
        st.push_back({t, c, 1});
      }

      if (st.back().count == groupSize[t]) {
        st.pop_back();
      }
    }
    return st.empty();
  }
}; // candy crsh

class Solution87172728 {
public:
  long long countValidSubstrings(string s) {
    int n = s.size();
    long long ans = 0;
    int last_a = -1;
    int last_a_before_b = -1;
    int bad_start = -1;
    for (int r = 0; r < n; ++r) {
      if (s[r] == 'a') {
        last_a = r;
      } else if (s[r] == 'b') {
        last_a_before_b = last_a;
      } else if (s[r] == 'c') {
        bad_start = max(bad_start, last_a_before_b);
      }

      ans += (r - bad_start);
    }
    return ans;
  }
}; // now subsequence instead of sub-string

class Solution277272727 {
public:
  bool repeatedStringMatch(string a, string b, int x, int y) {
    if (1LL * b.size() * y > 1LL * a.size() * x) {
      return false;
    }
    string full_a = "";
    full_a.reserve(1LL * a.size() * x);
    for (int i = 0; i < x; ++i) {
      full_a += a;
    }
    string full_b = "";
    full_b.reserve(1LL * b.size() * y);
    for (int i = 0; i < y; ++i) {
      full_b += b;
    }
    return full_a.find(full_b) != string::npos;
  }
};









class Solution8719792 {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int adults = numAdults;
        int children = numChildren + 1; // includes Bob
        int minutes = 0;
        while (children > 0) {
            int adultCandy = min(4, adults);
            int childCandy = min(8, children);
            int extraForChildren = 4 - adultCandy;
            int extraForAdults = 8 - childCandy;
            childCandy += min(extraForChildren, children - childCandy);
            adultCandy += min(extraForAdults, adults - adultCandy);
            adults -= adultCandy;
            children -= childCandy;
            if (children == 0) return minutes;
            minutes += 5;
        }
        return minutes;
    }
};

class Solutio9n {
public:
    string decryptMessage(string s) {
        stringstream input(s);
        string token, result;
        while (input >> token) {
            size_t hash = token.find('#');
            string word = token.substr(0, hash);
            int shift = stoi(token.substr(hash + 1)) % 26;
            for (char& ch : word) {
                ch = 'a' + (ch - 'a' - shift + 26) % 26;
            }
            if (!result.empty()) result += ' ';
            result += word;
        }
        return result;
    }
};





class Solution17917717171 {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        double ans = 0.0;
        for (int i = 0; i < n; i++) {
            int mx = nums[i], mn = nums[i];
            for (int j = i; j < n; j++) {
                mx = max(mx, nums[j]);
                mn = min(mn, nums[j]);
                ans += static_cast<double>(mx) / mn;
            }
        }
        return ans;
    }
};

class Solution2727209090 {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_set<int> seen;
        int ans = 0;
        for (int x : nums) {
            if (seen.count(x)) {// twice means valid
                ans++;
            } else {
                seen.insert(x);
            }
        }
        return ans;
    }
};

class Solution {
public:
    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& cost, vector<int>& decay) {
        int n = events.size();
        const long long INF = -4e18;
        vector<vector<long long>> dp(3, vector<long long>(n + 1, INF));
        for (int s = 0; s < 3; s++)
            dp[s][1] = events[0][s];
        for (int i = 1; i < n; i++) {
            long long best[3] = {INF, INF, INF};
            for (int s = 0; s < 3; s++) for (int k = 1; k <= i; k++) best[s] = max(best[s], dp[s][k]);
            for (int s = 0; s < 3; s++) for (int k = i; k >= 1; k--) dp[s][k + 1] = dp[s][k] + events[i][s] - 1LL * decay[s] * k;
            for (int cur = 0; cur < 3; cur++) {
                dp[cur][1] = INF;
                for (int prev = 0; prev < 3; prev++)
                    if (prev != cur)
                        dp[cur][1] = max(dp[cur][1], best[prev] + events[i][cur] - cost[prev][cur]);
            }
        }
        long long ans = INF;
        for (int s = 0; s < 3; s++)
            for (int k = 1; k <= n; k++)
                ans = max(ans, dp[s][k]);
        return ans;
    }
};
