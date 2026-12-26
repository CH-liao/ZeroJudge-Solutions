#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io ios_base::sync_with_stdio(0); cin.tie(0);

string K, S, ans;
int l;
unordered_set <string> s;

void DFS(int id) {
    if (id == l) {
        if (!s.count(ans)) {
            cout << ans;
            exit(0);
        }
        return;
    }

    for (int i=0 ; i<K.length() ; i++) {
        ans[id] = K[i];
        DFS(id + 1);
    }
}

signed main()
{
    io;
    cin >> K >> l >> S;
    for (int i=0 ; i<=S.length()-l ; i++)
        s.insert(S.substr(i, l));
    ans = string(l, ' ');
    DFS(0);
}
