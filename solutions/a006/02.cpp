#include <iostream>
#include <math.h>
using namespace std;
int main()
{
    int a,b,c;
    float d;
    cin>> a >> b >> c ;
    d=b*b-(4*a*c);
    if(d>0){
        cout<<"Two different roots x1="<<(-b+sqrt(d))/2*a<<" , "<<"x2="<<(-b-sqrt(d))/(2*a);}
    if(d==0){
        cout<<"Two same roots x="<<(-b-sqrt(d))/(2*a);}
    if(d<0){
        cout<<"No real root";
    }
    return 0;
}
