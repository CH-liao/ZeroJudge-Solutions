#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    int c,b;
    string a;
    getline(cin,a);
    if(a[0]>='A' && a[0]<='H')c=int(a[0])-55; 
    else if(a[0]=='I')c=34;
    else if(a[0]>='J' && a[0]<='N')c=int(a[0])-56;
    else if(a[0]=='O')c=35;
    else if(a[0]>='P' && a[0]<='V')c=int(a[0])-57;
    else if(a[0]=='W')c=32;
    else if(a[0]=='X')c=30;
    else if(a[0]=='Y')c=31;
    else if(a[0]=='Z')c=33;
    b=(c%10)*9+(c/10);
    for(int i=1;i<=8;i++){
        b+=(int(a[i])-48)*(9-i);
    }
    b+=(int(a[9])-48);
    if(b%10==0)
    cout<<"real";
    else
    cout<<"fake";
    
    
}
