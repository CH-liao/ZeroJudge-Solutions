#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io ios_base::sync_with_stdio(0); cin.tie(0);

int n, m;
vector<int> arr(105), b(105);
bool visits[105];

void DFS(int id, int par) {
    if (id == m) {
        for (int i=0 ; i<m ; i++)
            cout << b[i] << " ";
        cout << "\n";
        return;
    }

    for (int i=0 ; i<n ; i++) {
        if (arr[i] > par) {
            b[id] = arr[i];
            DFS(id + 1, arr[i]);
        }
    }
}

signed main()
{
    io;
    while (cin >> n && n) {
        for (int i=0 ; i<n ; i++)
            cin >> arr[i];
        sort(arr.begin(), arr.begin()+n);
        cin >> m;
        DFS(0, -1);
        cout << "\n";
    }
}
