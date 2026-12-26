#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long n;
    long long f[55];
    f[0]=1;
    f[1]=1;
    for(int i=2 ; i<55 ; i++)
        f[i] = f[i-1] + f[i-2];
        
    while(cin >> n && n != 0)
        cout << f[n] << endl;
}
