#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    string c;  
    string n[]={"BNZ","AMW","KLY","JVX","HU","GT","FS","ER","DOQ","CIP"};
    int b=0,a=0;
    cin>>c;
    for(int i=0;i<=7;i++){
        b+=(int(c[i])-48)*(8-i);
    }
    b+=int(c[8])-48;
    a=10-b%10;
    if(a==10)
    a=0;
    cout<<n[a];
    
    
}
