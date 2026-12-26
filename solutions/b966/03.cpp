#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    vector<pair<int, int>> a;

    // Read t pairs of coordinates (x, y)
    for(int i = 0; i < t; i++) {
        int x, y;
        cin >> x >> y;
        a.push_back(make_pair(x, y));
    }
    
    // Each event stores its coordinate in first and its type in second (1 for a start, -1 for an end)
    vector<pair<int, int>> events;

    // Create the events
    for(const auto& p : a) {
        events.push_back({p.first, 1});   // Start event
        events.push_back({p.second, -1}); // End event
    }

    // Sort by coordinate, with starts before ends at the same coordinate
    sort(events.begin(), events.end(), [](const pair<int, int>& a, const pair<int, int>& b) {
        if (a.first == b.first)
            return a.second > b.second;
        return a.first < b.first;
    });

    int current_length = 0;   // Total length covered so far
    int active_intervals = 0; // Number of overlapping segments at this position
    int last_position = 0;    // Coordinate of the previous event

    // Process each event
    for (const auto& event : events) {
        int position = event.first;
        int type = event.second;

        // Add the distance if at least one segment covers it
        if (active_intervals > 0) {
            current_length += position - last_position;
        }

        // Update the number of overlapping segments
        if (type == 1) {
            active_intervals += 1;
        } else {
            active_intervals -= 1;
        }

        // Remember the current coordinate
        last_position = position;
    }

    // Print the result
    cout << current_length << endl;

    return 0;
}
