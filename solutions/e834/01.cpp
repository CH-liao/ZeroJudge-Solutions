#include <bits/stdc++.h>
using namespace std;

int main()
{
    int m;
    cin >> m;
    int a;
    while(cin >> a && a != 0){
        if(a%m == 0)
            cout << a/m << endl ;
        else{
            a = a%m;
            cout << m-a << endl ;
        }
    }
    
}
