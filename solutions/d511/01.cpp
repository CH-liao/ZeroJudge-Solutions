#include <iostream>
using namespace std;
int main()
{   
    int a,b,c,e=0;
    int d=5;
    while(d--){
    cin>>a>>b>>c;
    if(a+b>c&&a+c>b&&c+b>a)
    e+=1;}
    cout<<e;
    
}
