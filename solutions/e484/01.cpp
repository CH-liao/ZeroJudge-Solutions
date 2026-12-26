#include <iostream>
#include <math.h>
using namespace std;
int main()
{
    int a,b,c,d=1;
    cin>>a;
    b=sqrt(a);
    for(c=2;c<=b;c++)
        if(a%c==0){
            d=0;
            break;
        }
    d ? cout<<"yes"<<endl : cout<<"no"<<endl;

    return 0;
}
