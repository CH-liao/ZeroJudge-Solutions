#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,m;
    cin >> n >> m ;
    m *= 8;
    if(n * 3 < m)
        cout << "Too much" ;
    else if(n * 2 > m)
        cout << "Not enough";
    else
        cout << "Yes" ;
}
