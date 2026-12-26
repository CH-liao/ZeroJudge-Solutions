#include <bits/stdc++.h>
using namespace std;
#define N 100010

int main() {
    int parent[N] = {0}; 
    int h[N] = {0}; 
    int deg[N];
    queue<int> Q; 
    int n, i, j, ch;

    cin >> n;
    for (i = 1; i <= n; i++) {
        cin >> deg[i];
        if (deg[i] == 0) 
			Q.push(i);
        for (j = 0; j < deg[i]; j++) {
            cin >> ch;
            parent[ch] = i;
        }
    }

    long long root, total = 0; 
    while (!Q.empty()) 
	{ 
        int v = Q.front(); 
        Q.pop();
        total += h[v];
        int p = parent[v];
        if (p == 0) {
            root = v;
            break;
        }
        h[p] = max(h[p], h[v] + 1);
        if (--deg[p] == 0) 
            Q.push(p);
    }

    cout << root << endl << total << endl;
}
