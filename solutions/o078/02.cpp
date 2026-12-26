#include <bits/stdc++.h>
using namespace std;

string k, S, ans;
int n;
unordered_set<string> st;

void DFS(int id) {
    if(id == n) {
        if(st.count(ans))  return;
        cout << ans;
        exit(0);
    }
    for(int i=0 ; i<k.length() ; i++) {
        ans[id] = k[i];
        DFS(id+1);
    }
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> k >> n >> S;
    ans = string(n, k[0]);
    for(int i=0 ; i<=S.length()-n ; i++)
        st.insert(S.substr(i, n));
    DFS(0);    
}
