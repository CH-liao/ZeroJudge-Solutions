#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    long long a;
    int b[64],c;
    while(cin>>a){
        c=0;
        if(a<0) cout<<"-";
        do{
            b[c++]=abs(a%2);
            a/=2;
        }while(a!=0);
        for(int i=c-1;i>=0;i--)
        cout<<b[i];
        cout<<endl;
}
}
