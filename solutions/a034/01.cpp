#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    int a,b[20],c=0;
    while(cin>>a){
        c=0;b[20]={ };
        while(a>0){
            b[c++]=a%2; 
            a/=2;
        }
        for(int i=c-1;i>=0;i--)
        cout<<b[i];
        cout<<endl;
}
}
