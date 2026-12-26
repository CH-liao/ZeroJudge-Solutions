#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io ios_base::sync_with_stdio(0); cin.tie(0);

bool visits[810];
vector<int> d[810];
int N, M, A, B;
bool check = false;

void DFS(int x) {
    if(x == B) {
        check = true;
        return;
    }
    for(int i : d[x]) {
        if(!visits[i]) {
            visits[i] = true;
            DFS(i);
        }
    }
}

signed main()
{
    io;
    while(cin >> N >> M) {
        memset(visits, false, sizeof(visits));
        for(int i=0 ; i<810 ; i++)
            d[i].clear();
        check = false;
        while(M --) {
            int a, b;
            cin >> a >> b;
            d[a].push_back(b);
        }
        cin >> A >> B;
        visits[A] = true;
        DFS(A);
        if(check) cout << "Yes!!!\n";
        else cout << "No!!!\n";
    }
}
