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
    int numUniqueEmails(vector<string>& emails) {
        unordered_set<string> uniqueEmails;
        for (const string& email : emails) {
            string cleanLocal = "";
            int atPos = email.find('@');
            for (int i = 0; i < atPos; ++i) {
                if (email[i] == '+') break; 
                if (email[i] != '.') cleanLocal += email[i];
            }
            string domain = email.substr(atPos);
            uniqueEmails.insert(cleanLocal + domain);
        }
        return uniqueEmails.size();
    }
};
