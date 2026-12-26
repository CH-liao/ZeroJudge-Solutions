#include <iostream>
using namespace std;
int main()
{
    char a1,b1,c1,d1,e1; int a=0,b=0,c=0,d=0,e=0;
    cin>>a1>>b1>>c1>>d1>>e1;
    if(a1=='1') a=16;
    if(b1=='1') b=8;
    if(c1=='1') c=4;
    if(d1=='1') d=2;
    if(e1=='1') e=1;
    cout<<a+b+c+d+e;
    
}
