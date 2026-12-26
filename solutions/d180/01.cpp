#include <cmath>
#include <iostream>
using namespace std;
int main()
{
    long long int n,b=0,c=0;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
    cin>>a[i];
    if(i%2==1)
    c+=a[i];
    else
    b+=a[i];}
    if(b>c)
    cout<<"left";
    else
    cout<<"right";
    
    
}
