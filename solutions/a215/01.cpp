#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    int a,b,sum=0,s=0;
    while(cin>>a>>b){
        s=0;
        sum=0;
    for(int i=1;i<=1000000;i++){
        
        sum+=a;
        a+=1;
        s++;
        if(sum>b)
        break;
    }
        
    cout<<s<<endl;}
}
