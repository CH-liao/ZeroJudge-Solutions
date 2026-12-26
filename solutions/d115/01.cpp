#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io ios_base::sync_with_stdio(0); cin.tie(0);

int n, m;
vector<int> a(101), b(101);

void DFS(int id, int par) {
    if (id == m) {
        for (int i=0 ; i<m ; i++)  
            cout << b[i] << " ";
        cout << "\n";
        return;
    }

    for (int i=0 ; i<n ; i++) {
        if (a[i] > par) {
            b[id] = a[i];
            DFS(id + 1, a[i]);
        }
    }
}

signed main()
{
    while (cin >> n && n) {
        for (int i=0 ; i<n ; i++) 
            cin >> a[i];
        cin >> m;

        sort(a.begin(), a.begin()+n);
        DFS(0, -1);
        cout << "\n";
    }
}
