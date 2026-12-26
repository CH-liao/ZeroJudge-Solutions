#include <iostream>

using namespace std;

int main()
{
    int n,a1,a2,b1,b2,c1,c2,x1[101],x2[101],max=-10000000000;
    cin>>a1>>b1>>c1>>a2>>b2>>c2;
    cin>>n;
    
    for(int i=0;i<=n;i++)
    x1[i]=a1*i*i+b1*i+c1;
    
    for(int i=0;i<=n;i++)
    x2[i]=a2*i*i+b2*i+c2;
    
    for(int i=0;i<=n;i++){
    if(max<x1[i]+x2[n-i])
    max=x1[i]+x2[n-i];}
    
    cout<<max;
   
    
}
