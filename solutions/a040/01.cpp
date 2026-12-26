#include <iostream>
#include <math.h>
using namespace std;

int main()
{
   // std::ios_base::sync_with_stdio(false);
//std::cin.tie(0);
    int a,b,c,d[8]={0},q=0,m=0,t=0,f=0,j;
    cin>>a>>b;
    for(int i=a;i<=b;i++){
        c=i; q=0;t=0;d[8]={};m=0;
        while(c>0){
            d[q++]=c%10;
            c/=10;
            m++;
        }
        for(int k=0;k<q;k++)
           t+=pow(d[k],m);
        
        if(t==i){
            cout<<i<<" ";
            f=1;}
        
    }
        if(f==0)
    cout<<"none";
}
