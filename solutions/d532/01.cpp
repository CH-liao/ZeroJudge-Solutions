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
 // A leap year is divisible by 4 but not by 100, or divisible by 400.
