#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a,b;
    cin >> a >> b;
    int d = b/a;
    if(a*d == b)
        cout<<d;
    else
        cout<<d+1;
}
