#include <iostream>
using namespace std;
int main()
{
    int a,b,t;
    cin>>t;
    while(t--)
    {cin>>a;
    if(a%400==0 || a%100!=0 && a%4==0)
    cout<<"a leap year"<<endl;
    else
    cout<<"a normal year"<<endl;}
    
}
