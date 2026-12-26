#pragma GCC optimize("Ofast,fast-math,unroll-loops,no-stack-protector")
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int b[n];
    for(int i=0 ; i<n ; i++)
        cin >> b[i];
    for(int i=n-1 ; i>=0 ; i--)
        cout << b[i] << " ";
}
