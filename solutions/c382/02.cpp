#include <iostream>
#include <math.h>
using namespace std;
int main()
{
    long long int a,c;
    char b;
    while(cin>>a>>b>>c){
    if(b=='+')
    cout<<a+c<<endl;
    else if(b=='-')
    cout<<a-c<<endl;
    else if(b=='*')
    cout<<a*c<<endl;
    else if(b=='/')
    cout<<a/c<<endl;}
}
