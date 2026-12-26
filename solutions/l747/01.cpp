#include <bits/stdc++.h>
using namespace std;

// Find the shortest path with BFS
int bfs(const unordered_map<string, vector<string>>& gr, const string& st, const string& en) {
    if (st == en) return 0;

    if (gr.find(st) == gr.end() || gr.find(en) == gr.end()) {
        return -1; // The start or destination node is missing from the graph
    }

    queue<pair<string, int>> q; // Store the node name first and the step count second
    unordered_set<string> vis;
    q.push({st, 0});
    vis.insert(st);

    while (!q.empty()) {
        auto [cur, dist] = q.front();
        q.pop();

        for (const auto& nbr : gr.at(cur)) {
            if (nbr == en) return dist + 1;
            if (vis.find(nbr) == vis.end()) {
                vis.insert(nbr);
                q.push({nbr, dist + 1});
            }
        }
    }

    return -1; // Destination unreachable
}

int main() {
    int T;
    cin >> T;

    unordered_map<string, vector<string>> gr;
    string s, p;

    // Read the connections
    for (int i = 0; i < T; ++i) {
        cin >> s >> p;
        gr[s].push_back(p);
        gr[p].push_back(s);
    }

    // Read the query
    cin >> s >> p;

    // Check that the nodes exist
    if (gr.find(s) == gr.end() || gr.find(p) == gr.end()) {
        cout << "False" << endl;
        return 0;
    }

    int res = bfs(gr, s, p);

    if (res != -1) {
        cout << "True " << res << endl;
    } else {
        cout << "False" << endl;
    }

    return 0;
}
