#include <iostream>
#include <math.h>
using namespace std;
int main()
{
    int a;
    while(cin>>a){
        int n,b=0;
        for(int i=1;i<=a;i++){
            cin>>n;
            b+=n;}
           // cout<<(b/a);
        if((float)b/a>59)
            cout<<"no"<<endl;
        else 
            cout<<"yes"<<endl;}
    
    
}
