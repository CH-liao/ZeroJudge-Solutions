#include <iostream>
using namespace std;
int main()
{
    int a,b,c;
    cin>>a;
    if(a%400==0 || a%100!=0 && a%4==0)
    cout<<"a leap year";
    else
    cout<<"a normal year";}
