#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    vector<pair<int, int>> a;

    for(int i = 0; i < t; i++) {
        int x, y;
        cin >> x >> y;
        a.push_back(make_pair(x, y));
    }
    
    // Each pair holds a coordinate and a change in coverage (+1 or -1).
    vector<pair<int, int>> events;

    for(const auto& p : a) {
        events.push_back({p.first, 1});
        events.push_back({p.second, -1});
    }

    // At a shared endpoint, process starts before ends.
    sort(events.begin(), events.end(), [](const pair<int, int>& a, const pair<int, int>& b) {
        if (a.first == b.first)
            return a.second > b.second;
        return a.first < b.first;
    });

    int current_length = 0;
    int active_intervals = 0;
    int last_position = 0;

    for (const auto& event : events) {
        int position = event.first;
        int type = event.second;

        // Count the span before changing the number of active intervals.
        if (active_intervals > 0) {
            current_length += position - last_position;
        }

        if (type == 1) {
            active_intervals += 1;
        } else {
            active_intervals -= 1;
        }

        last_position = position;
    }

    cout << current_length << endl;

    return 0;
}
