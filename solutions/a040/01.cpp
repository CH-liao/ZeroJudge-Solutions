#include <iostream>
using namespace std;

int main()
{
    int a,b,c,d[8],q,t,f=0;
    cin>>a>>b;
    for(int i=a;i<=b;i++){
        c=i; q=0; t=0;
        while(c>0){
            d[q++]=c%10;
            c/=10;
        }
        for(int k=0;k<q;k++){
            int power=1;
            for(int j=0;j<q;j++)
                power*=d[k];
            t+=power;
        }
        
        if(t==i){
            cout<<i<<" ";
            f=1;}
        
    }
        if(f==0)
    cout<<"none";
}
