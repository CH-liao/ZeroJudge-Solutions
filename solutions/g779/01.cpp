#include <iostream>
using namespace std;
int main()
{
    int a,b,c=0,d;
    cin>>a>>b;
    if(a%b==0){ cout<<"YES"<<endl; c=1;}
    if(c==0){while(a!=0){
        
        d=a%10;
        if(d==b){ cout<<"YES"<<endl; c=1;break;}
        a/=10;
    }}
    if(c==0) cout<<"NO"<<endl;
    
}
