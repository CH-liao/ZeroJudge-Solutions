#include <iostream>
using namespace std;
int main()
{
    int a,b,d=0;
    while(cin>>a>>b){
    if(a>b){int t=a;
    a=b;b=t;}
    for(int i=a;i<=b;i++){
        if(i%2==0)
        d+=i;
    }cout<<d<<endl;}
    
}
