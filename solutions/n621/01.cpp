#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,x;
    cin >> n >> x;
        int b;
    b = n/x;
    
    if(b * x == n)
        cout << b;
    else
        cout << b+1;
        
}
