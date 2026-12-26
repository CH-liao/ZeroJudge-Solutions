#include <bits/stdc++.h>
using namespace std;

int main()
{
    int m,a;
    cin >> m >> a;
    int b[m];
    for(int i=0;i<m;i++)
        cin >> b[i];
    
    for(int i=0;i<m;i++){
        if(a > b[i])
            a += b[i];
        else{
            break;
        }
    }
    cout << a;
    
}
