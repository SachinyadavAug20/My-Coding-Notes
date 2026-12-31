#include <bits/stdc++.h>
#include <unordered_map>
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
    bool wordPattern(string pattern, string s) {
        // check both way
        unordered_map<char, string> charToWord;
        unordered_map<string, char> wordToChar;
        stringstream ss(s);
        vector<string> words;
        string word;
        while (ss >> word) {
            words.push_back(word);
        }
        if (pattern.size() != words.size()) return false;
        
        for (int i = 0; i < pattern.size(); i++) {
            char ch = pattern[i];
            string w = words[i];
            
            // Check char -> word mapping
            if (charToWord.count(ch) && charToWord[ch] != w) {
                return false;
            }
            // Check word -> char mapping
            if (wordToChar.count(w) && wordToChar[w] != ch) {
                return false;
            }
            
            charToWord[ch] = w;
            wordToChar[w] = ch;
        }
        
        return true;
    }
};
