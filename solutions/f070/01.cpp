#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int a1,a2,a3,b1,b2,b3,ans;
    cin>>a1>>b1>>a2>>b2>>a3>>b3;
    for(int i=0;i<=2*pow(10,6);i++){
        if(i%a1==b1 && i%a2==b2 && i%a3==b3) 
        {    ans=i; break;}
    }
    cout<<ans;
}
