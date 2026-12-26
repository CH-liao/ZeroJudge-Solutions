#include <bits/stdc++.h>
using namespace std;

int a[10], b[10];
int n;
bool visits[10] = {false};

void DFS(int id) {
    if(id == n) {
        for(int i=0 ; i<n ; i++)    
            cout << b[i] << " ";
        cout << "\n";
        return;
    }
    for(int i=0 ; i<n ; i++) {
        if(!visits[i]) {
            b[id] = a[i];
            visits[i] = true;
            DFS(id+1);
            visits[i] = false;
        }
    }
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> n;
    for(int i=1 ; i<=n ; i++)
        a[i-1] = i;
    DFS(0);
}
