#include <bits/stdc++.h>
using namespace std;

bool visits[50005] = {0};
int fri[50005];

void BFS(int x) {
    if(visits[x]) return;
    visits[x] = 1;
    BFS(fri[x]);
}

int main()
{
    int N, ans = 0;
    cin >> N;
    for(int i=0 ; i<N ; i++)
        cin >> fri[i];
    for(int i=0 ; i<N ; i++) 
        if(!visits[i]) {
            BFS(i);
            ans ++;
        }   
    cout << ans;
}
