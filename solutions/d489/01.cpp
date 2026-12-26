#include<iostream>
#include<math.h>
using namespace std;

int main()
{
    int a,b,c,d;
    
    cin>>a>>b>>c;
    d=(a+b+c)/2;
    cout<<d*(d-a)*(d-b)*(d-c)<<endl;
}
