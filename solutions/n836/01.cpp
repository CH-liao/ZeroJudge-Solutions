#include <bits/stdc++.h>
using namespace std;

#define io cin.tie(0)->sync_with_stdio(0);
int n, m;
vector <int> M[(int)(1e5 + 10)];
bool visits[(int)(1e5 + 10)] = {false};

void DFS(int x) {
    visits[x] = true;
    for (int i : M[x]) {
        if (!visits[i]) {
            DFS(i);
            
        }
    }
}

int main()
{
    vector <int> ans;
    io;
    cin >> n >> m;
    for (int i=0 ; i<m ; i++) {
        int a, b;
        cin >> a >> b;
        M[a].push_back(b);
        M[b].push_back(a);
    }

    for (int i=1 ; i<=n ; i++) {
        if (!visits[i]) {
            DFS(i);
            ans.push_back(i);
        }
    }

    cout << "[";
    for (int i=0 ; i<ans.size()-1 ; i++) {
        cout << ans[i] << ", ";
    }
    cout << ans[ans.size() - 1] << "]";
}
