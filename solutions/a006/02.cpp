#include <iostream>
#include <math.h>
using namespace std;
int main()
{
    long long a,b,c;
    cin>> a >> b >> c ;
    long double d=(long double)b*b-4.0L*a*c;
    if(d>0){
        long long root=sqrt(d);
        long long x1=(-b+root)/(2*a), x2=(-b-root)/(2*a);
        if(x1<x2) swap(x1,x2);
        cout<<"Two different roots x1="<<x1<<" , x2="<<x2;}
    if(d==0){
        cout<<"Two same roots x="<<-b/(2*a);}
    if(d<0){
        cout<<"No real root";
    }
    return 0;
}
