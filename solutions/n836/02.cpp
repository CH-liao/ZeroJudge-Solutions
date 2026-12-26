#include <bits/stdc++.h>
using namespace std;

const int N = (int)(1e4) + 10;

int n, m;
vector <int> gri[N];
bool visits[N];

void DFS(int id) {
    visits[id] = true;
    for (int e : gri[id]) {
        if (!visits[e]) {
            DFS(e);
        }
    }
}

int main()
{
    cin.tie(0)->sync_with_stdio(0);
    memset (visits, false, sizeof(visits));

    cin >> n >> m;
    while (m --) {
        int tempa, tempb;
        cin >> tempa >> tempb;
        gri[tempa].push_back(tempb);
        gri[tempb].push_back(tempa);
    }

    vector <int> ans;
    for (int i=1 ; i<=n ; ++i) {
        if (!visits[i]) {
            ans.push_back(i);
            DFS(i);
        }
    }

    cout << "[" << ans[0];
    for (int i=1 ; i<ans.size() ; i++) {
        cout << ", " << ans[i];
    }

    cout << "]";
    return 0;
}
