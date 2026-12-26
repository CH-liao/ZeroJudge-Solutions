#include <bits/stdc++.h>
using namespace std;

int n; // Number of edges
int d[101][101]; // Adjacency matrix of edge weights

int main() {
    char c; // Starting vertex
    int i, j;

    while(cin >> c >> n) {
        int w, m = 0;
        char a, b;

        // Initialize the adjacency matrix
        memset(d, 0, sizeof(d));

        // Read each edge and update the adjacency matrix
        for (i = 0; i < n; ++i) {
            cin >> a >> b >> w;
            if (w > d[a - 'A'][b - 'A']) d[a - 'A'][b - 'A'] = w;
        }

        // Use Floyd-Warshall to compute maximum-weight paths
        for (int k = 0; k < n; ++k) {
            for (int i = 0; i < n; ++i)
                for (int j = 0; j < n; ++j)
                    if ((d[i][k] * d[k][j] != 0) && (i != j))
                        d[i][j] = max(d[i][j], d[i][k] + d[k][j]);
        }

        // Find the maximum-weight path from the starting vertex
        for (j = 0; j < n; ++j) m = max(m, d[c - 'A'][j]);
        
        cout << m << endl;
    }
    
    return 0;
}
