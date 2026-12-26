#include <iostream>
using namespace std;

int main()
{
    int a,b,c=0;
    cin>>a>>b;
    for(int i=a;i<=b;i++){
        if((i%4==0 && i%100!=0) ||i%400==0)
        c++;
    }cout<<c;
}
 //西元年被4整除且不被100整除，或被400整除者即為閏年
