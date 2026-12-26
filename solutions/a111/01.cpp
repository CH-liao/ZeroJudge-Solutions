#include <bits/stdc++.h>
using namespace std;

int f(int n){
    if(n == 1)
        return 1;
    else
        return n*n + f(n-1);
}

int main()
{
    int n;
    while(cin >> n && n != 0){
        cout << f(n) << endl;
    }
    
}
