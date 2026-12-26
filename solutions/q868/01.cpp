#include <bits/stdc++.h>

using namespace std;

int n;
vector <int> group[105];
bool visits[105] = {false};

int main()
{
    cin >> n;
    for (int i=0 ; i<n ; i++) {
        int a, b;
        cin >> a >> b;
        group[a].push_back(b);
    }

    int f, g;
    cin >> f >> g;

    queue <int> q;
    q.push(f);
    visits[f] = true;
    
    while (!q.empty()) {
        int now = q.front();
        q.pop();
        for (int i=0 ; i<group[now].size() ; i++) {
            if (!visits[group[now][i]]) {
                q.push(group[now][i]);
                visits[group[now][i]] = true;
            }
        }
    }

    if (visits[g]) cout << "Yay";
    else cout << "Come on";

    return 0;
}
