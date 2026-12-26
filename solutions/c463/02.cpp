#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() 
{
	ios_base::sync_with_stdio(0);
	cin.tie(0);
    int parent[100010] = {0}, h[100010] = {0}, deg[100010];  
    queue<int> Q;
    int n, ch, root, total = 0;
    cin >> n; 
    for (int i = 1; i <= n; i++) {
        cin >> deg[i]; 
        if (deg[i] == 0) Q.push(i); 
        for (int j = 0; j < deg[i]; j++) {
            cin >> ch; 
            parent[ch] = i; 
        }
    }
    
    while (!Q.empty()) { 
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
    cout << root << "\n" << total;
}
