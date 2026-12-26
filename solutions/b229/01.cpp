#include <bits/stdc++.h>
using namespace std;

int main()
{
    unsigned long long n;
    cin >> n;
    unsigned long long f[n+1];
    f[1] = 3;
    f[2] = 7;
    
    for(int i=3 ; i<n+1 ; i++)
        f[i] = f[i-1] * 2 + f[i-2];
        
    cout << f[n];
}
