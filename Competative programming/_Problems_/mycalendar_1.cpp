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
// need to avoid collision don't care about the 

class MyCalendar {
    map<int, int> events; // start:end
public:
    MyCalendar() {}
    bool book(int startTime, int endTime) {
        // event starts at or after startTime
        auto next = events.lower_bound(startTime);
        // overlap with the next event
        if (next != events.end() && next->first < endTime) {
            return false;
        }
        // overlap with the previous event
        if (next != events.begin()) {
            auto prev = std::prev(next);
            if (prev->second > startTime) {
                return false;
            }
        }
        events[startTime] = endTime;
        return true;
    }
};
