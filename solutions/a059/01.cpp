#include <iostream>
#include <math.h>
using namespace std;
int main()
{
    int a;
    cin>>a;
    for(int i=0;i<a;i++){
        int x,y;
        cin>>x>>y;
        int z=0;
        for(int q=0;q<32;q++){
            if(x<=q*q&&q*q<=y)
            z+=q*q;}
    
         cout<<"Case "<<i+1<<": "<<z<<endl;}
}
