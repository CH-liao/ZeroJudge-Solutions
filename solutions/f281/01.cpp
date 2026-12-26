#include <bits/stdc++.h>
using namespace std;

int main()
{
    int c;
    cin >> c;
    int a[c];
    for(int i=0;i<c;i++)
        cin >> a[i];
    int l;
    cin >> l;
    
    sort( a , a+c );
    
    int b = l - a[0];
    
    if(a[1] - b < l)
        cout<<"You are too black!";
    else
        cout << b;
    
}
