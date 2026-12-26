#include <bits/stdc++.h>
using namespace std;
#define io cin.tie(0)->sync_with_stdio(0);

int n;
vector<char> a, b(10);
bool visits[10];

void DFS(int id) {
    if (id == n) {
        for (int i=0 ; i<n ; i++)
            cout << b[i];
        cout << "\n";
        return;
    }

    for (int i=0 ; i<n ; i++) {
        if (!visits[i]) {
            visits[i] = true;
            b[id] = a[i];
            DFS(id + 1);
            visits[i] = false;
        }
    }
}

signed main()
{
    while (cin >> n && n) {
        fill (visits, visits+10, false);
        a.clear();
        for (int i=0 ; i<n ; i++)
            a.push_back(i + 'a');
        sort(a.begin(), a.end());
        DFS(0);
    }
}
