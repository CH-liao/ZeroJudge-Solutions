#include <iostream>
using namespace std;
int main()
{
    long long a;
    while(cin>>a){
        int b;
        while(a>=10){
        b=0;    
        while(a!=0){
            
            b+=a%10;
            a/=10;
        }
        a=b;
        }
        cout<<a<<endl;
        
        
        
    }
    
}
