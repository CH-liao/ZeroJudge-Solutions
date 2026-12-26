#include <iostream>
using namespace std;

int main()
{
    int a,b,t;
    cin>>a>>b;
    if(a<b)swap(a,b);
    while(b!=0){
        t=b;
        b=a%b;
        a=t;
    }cout<<a<<endl;
        
    
    

    return 0;
}
