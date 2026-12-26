#include <bits/stdc++.h>
using namespace std;

string t, s, ans;
int n;
set<string> st;

void dfs(int idx) {
    if (idx >= n) {
        if (st.count(ans)) return;
        cout << ans << endl;
        exit(0);
    }
    if (idx >= ans.size()) return;
    for (int i = 0; i < t.size(); i++) {
        ans[idx] = t[i];
        dfs(idx + 1);
    }
}

int main() 
{
    cin >> t >> n >> s;
    ans = string(n, t[0]);
    for (int i = 0; i <= s.size() - n; i++) 
        st.insert(s.substr(i, n));
    dfs(0);
}
