#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long int a,b,c;
    cin>>a>>b;
    if(a==b) b-=3;
    c=a-b;
    if(b>c)
    cout<<c<<"+"<<b<<"="<<a<<endl;
    else if(b<c)
    cout<<b<<"+"<<c<<"="<<a<<endl;
    else
    cout<<b<<"+"<<c<<"="<<a<<endl;
}
