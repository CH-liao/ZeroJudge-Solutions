#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;  // Read the number of vertices n and edges m
    vector<vector<int>> a(n+1); // Allocate the adjacency lists dynamically
    for (int i = 0; i < m; i++) { // Read m edges
        int u, v;
        cin >> u >> v;
        a[u].push_back(v); // Add v to u's adjacency list
        a[v].push_back(u); // Add u to v's adjacency list
    }
    for (int i = 1; i <= n; i++) {
        sort(a[i].begin(), a[i].end()); // Sort each vertex's neighbors
    }

    for (int i = 1; i <= n; i++) {
        cout << i << ": ";
        for (int j : a[i])
            cout << j << " "; // Print each vertex's neighbors
        cout << endl;
    }
    return 0;
}
