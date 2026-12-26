#include <bits/stdc++.h>
using namespace std;
int main()
{
    char a;
    cin>>a;
    int b;
    cin>>b;
    if(b<10) cout<<a<<"00"<<b<<endl;
    else if(b<100) cout<<a<<"0"<<b;
    else cout<<a<<b;
}
