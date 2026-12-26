#include <iostream>
using namespace std;

int main()
{
    int a,b[32],c;
    while(cin>>a){
        c=0;
        do{
            b[c++]=a%2;
            a/=2;
        }while(a>0);
        for(int i=c-1;i>=0;i--)
        cout<<b[i];
        cout<<endl;
}
}
